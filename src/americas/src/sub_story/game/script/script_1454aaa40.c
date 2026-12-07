#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1454aaa40.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/control/control_14006e6b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140623dc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c66920.h"
#include "americas/src/sub_story/game/frontend/frontend_140c89d20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1457f6af0.h"

int32_t sub_1454aaa40(struct s_1454aaa40_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    void *v1, *v5, *v6, *v8, *v9, *v11, *v13, *v16, *v18, *v20, *v23, *v24, *v25, *v32, *v35, *v36, *v38,
        *v39, *v41;
    uint64_t v2, v7, v12, v15, v21, v22, v28, v30, v31, v33, v34, v40, v42;
    uint16_t v3, v10, v29, v37;
    bool v4;
    uint32_t v14, v19, v43;
    struct s_1454aaa40_32 *v17;
    v256_t v26;
    struct s_1454aaa40_33 *v27;
    uint64_t local_70;
    uint32_t local_64;
    uint64_t local_60;

    v1 = (void *)a1 + 24;
    v2 = a4;
    sub_140004b40(v1);
    v3 = a1->f0x10_16;
    v4 = v3 == 0;
    if (!v4) {
        v5 = (void *)a1->f0x8_64;
        v6 = v5 + 24;
        v7 = 0;
        do {
            if (*(uint32_u *)v6 != a2) goto continue_1454aaa89;
            v8 = v5 + (v7 << 6);
            v9 = v8 + 8;
            v10 = *(uint16_u *)v9;
            if (v10 != 0) {
                v11 = *(ptr_u *)v8;
                v12 = 0;
                do {
                    v13 = v11 + (v12 << 3);
                    if (*(uint32_u *)v13 == a3) {
                        *(uint32_u *)(v13 + 4) = a4;
                        v14 = (v2 & 0xffffffffffffff00) | 1;
                        sub_144d9dab0(v1);
                        return v14;
                    }
                    v12 = v12 + 1;
                } while (v10 != v12);
            }
            if (v10 == *(uint16_u *)(v8 + 10)) {
                sub_1457f6af0(v8, (uint64_t)v10 + 16, v10);
                v15 = *(uint16_u *)v9;
            } else {
                v15 = v10;
            }
            v16 = *(ptr_u *)v8;
            *(uint16_u *)v9 = v15 + 1;
            *(uint32_u *)(v16 + ((uint64_t)(uint16_t)v15 << 3)) = a3;
            *(uint32_u *)(v16 + ((uint64_t)(uint16_t)v15 << 3) + 4) = a4;
            v14 = ((v2 << 32) & 0xffffffffffffff00) | 1;
            sub_144d9dab0(v1);
            return v14;
        continue_1454aaa89:
            v7 = v7 + 1;
            v6 = v6 + 64;
        } while (v3 != v7);
    }
    v17 = (struct s_1454aaa40_32 *)sub_140c8a070(a2);
    if (v17 == NULL) {
        v14 = 0;
        sub_144d9dab0(v1);
        return v14;
    }
    v18 = (void *)a1->f0x8_64;
    local_60 = (uint64_t)v17;
    if (v3 == a1->f0x12_16) {
        v19 = (uint64_t)v3 + 16;
        local_64 = v19;
        v20 = (void *)sub_144d9c140(8, v19 << 6);
        if (!v4) {
            v21 = (uint32_t)v3 << 6;
            v22 = 0;
            do {
                v23 = v20 + v22;
                if (v23 != NULL) {
                    v24 = v18 + v22;
                    *(uint64_u *)v23 = *(uint64_u *)v24;
                    v25 = v24 + 8;
                    *(uint32_u *)(v23 + 8) = *(uint32_u *)v25;
                    *(uint64_u *)v24 = 0;
                    *(uint32_u *)v25 = 0;
                    v26 = *(v256_u *)(v24 + 16);
                    *(v256_u *)(v23 + 28) = *(v256_u *)(v24 + 28);
                    *(v256_u *)(v23 + 16) = v26;
                }
                v22 = v22 + 64;
            } while (v21 != v22);
        }
        local_70 = (uint64_t)v18;
        v27 = v20 + ((uint32_t)v3 << 6);
        v28 = 1024;
        do {
            if (v27 != NULL) {
                v27->f0x0_64 = 0;
                v27->f0x8_32 = 0;
                v27->f0x10_64 = 0;
                v27->f0x18_32 = 0;
                sub_144e65ca0((void *)v27 + 28, 0xffffffff);
                *(uint128_u *)((void *)v27 + 44) = 0;
                *(uint128_u *)((void *)v27 + 32) = 0;
            }
            v27 = (void *)v27 + 64;
            v28 = v28 - 64;
        } while (v28 != 0);
        v29 = a1->f0x12_16;
        if (v29 != 0) {
            v30 = (uint32_t)v29 << 6;
            v31 = 0;
            do {
                v32 = v18 + v31;
                if (*(uint16_u *)(v32 + 10) == 0) goto continue_b32;
                v33 = *(uint64_u *)v32;
                if (v33 != 0) {
                    sub_144d9c130(v33);
                }
            continue_b32:
                v31 = v31 + 64;
            } while (v30 != v31);
        }
        if (v18 != NULL) {
            sub_144d9c130(v18);
        }
        a1->f0x12_16 = v19;
        a1->f0x8_64 = (uint64_t)v20;
        v34 = a1->f0x10_16;
        v18 = v20;
    } else {
        v34 = v3;
    }
    a1->f0x10_16 = v34 + 1;
    v35 = v18 + ((uint32_t)(uint16_t)v34 << 6);
    *(uint32_u *)(v35 + 24) = a2;
    v36 = v35 + 8;
    v37 = *(uint16_u *)v36;
    v38 = *(ptr_u *)v35;
    v39 = v35 + 10;
    if (v37 != *(uint16_u *)v39) {
        v40 = v37;
        v41 = v38;
    } else {
        v42 = (uint64_t)v37 << 3;
        v41 = (void *)sub_144d9c140(4, v42 + 128);
        memcpy(v41, v38, v42);
        if (v38 != NULL) {
            sub_144d9c130(v38);
        }
        *(uint16_u *)v39 = v37 + 16;
        *(ptr_u *)v35 = v41;
        v40 = *(uint16_u *)v36;
    }
    *(uint16_u *)v36 = v40 + 1;
    v14 = ((v2 << 32) & 0xffffffffffffff00) | 1;
    *(uint32_u *)(v41 + ((uint64_t)(uint16_t)v40 << 3)) = a3;
    *(uint32_u *)(v41 + ((uint64_t)(uint16_t)v40 << 3) + 4) = a4;
    *(ptr_u *)(v35 + 16) = v17;
    *(uint32_u *)(v35 + 52) = 0;
    v43 = v17->f0xa8_32;
    if (v43 > 0xfffffffd) {
        sub_144d9dab0(v1);
        return v14;
    }
    *(uint32_u *)(v35 + 28) = v43;
    *(uint32_u *)(v35 + 32) = a3;
    sub_144d9dab0(v1);
    return v14;
}
