#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14556aef0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_141e07720.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffe210.h"
#include "americas/src/sub_story/game/system/system_142779200.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14556aef0(struct s_14556aef0_0 *a1, struct s_14556aef0_1 *a2)
{
    uint32_t v1, v2, v3, v5, v14, v15, v19, v21, v35, v36, v41, v42;
    uint64_t v4, v7, v9, v16, v22, v24, v27, v29, v30, v31, v38, v44;
    void *v6, *v10, *v11, *v13, *v17, *v18, *v20, *v23, *v25, *v26, *v28, *v33, *v34, *v37, *v39, *v40,
        *v43, *v45;
    struct s_14556aef0_32 *v8;
    v256_t v12, v32;
    uint64_t local_68;
    uint64_t local_60;

    v1 = a1->f0x4_32;
    if (v1 == a1->f0x0_32) {
        local_68 = (uint64_t)a1;
        local_60 = (uint64_t)a2;
        v2 = v1 >> 1;
        v3 = (v1 > 1 ? v2 : 1) + v1;
        v4 = ((uint64_t (*)(FD_ANYARGS))sub_144d9c140)(8, ((uint64_t)v3 << 4) + ((uint64_t)v3 << 6), (uint8_t)v2);
        v5 = a1->f0x4_32;
        if (v5 != 0) {
            v6 = (void *)a1->f0x8_64;
            v7 = ((uint64_t)v5 << 4) + ((uint64_t)v5 << 6);
            v8 = (struct s_14556aef0_32 *)(v4 + 48);
            v9 = 48;
            for (;;) {
                v10 = (void *)v8 - 48;
                if ((uint64_t)v8 == 48) goto continue_b18;
                v11 = v6 + v9;
                v12 = *(v256_u *)(v11 - 48);
                *(v256_u *)((void *)v8 - 32) = *(v256_u *)(v11 - 32);
                *(v256_u *)v10 = v12;
                *(uint128_u *)v8 = 0;
                v13 = v11 + 4;
                v14 = *(uint32_u *)v13;
                v15 = *(uint32_u *)v11;
                if (((v15 != 0) | (v14 == 0)) != 1) {
                    sub_142779200(v8, v14);
                    memcpy(v8->f0x8_64, *(uint64_u *)(v11 + 8), (uint64_t)*(uint32_u *)v13 << 4);
                    v16 = v8->f0x8_64;
                    v8->f0x0_64 = *(uint64_u *)v11;
                    *(uint64_u *)v11 = 0;
                    if (v16 != 0) {
                        sub_144d9c130(v16);
                    }
                } else {
                    v8->f0x0_32 = v15;
                    v8->f0x4_32 = v14;
                    *(uint32_u *)v13 = 0;
                }
                v8->f0x8_64 = 0;
                v17 = v11 + 8;
                v8->f0x8_64 = *(uint64_u *)v17;
                *(uint64_u *)v17 = 0;
                *(uint32_u *)v11 = 0;
                *(uint128_u *)&v8->f0x10_32 = 0;
                v18 = v11 + 16;
                v19 = *(uint32_u *)v18;
                v20 = v11 + 20;
                v21 = *(uint32_u *)v20;
                if (v21 == 0 || v19 != 0) {
                    v8->f0x10_32 = v19;
                    v8->f0x14_32 = v21;
                    *(uint32_u *)v20 = 0;
                } else {
                    sub_141e07720((void *)v8 + 16, v21);
                    memcpy(v8->f0x18_64, *(uint64_u *)(v11 + 24), (uint64_t)*(uint32_u *)v20 << 3);
                    v22 = v8->f0x18_64;
                    v8->f0x10_64 = *(uint64_u *)v18;
                    *(uint64_u *)v18 = 0;
                    if (v22 != 0) {
                        sub_144d9c130(v22);
                    }
                }
                v8->f0x18_64 = 0;
                v23 = v11 + 24;
                v8->f0x18_64 = *(uint64_u *)v23;
                *(uint64_u *)v23 = 0;
                *(uint32_u *)v18 = 0;
            continue_b18:
                if (v9 - v7 != -32) {
                    v8 = (void *)v8 + 80;
                    v9 = v9 + 80;
                } else {
                    break;
                }
            }
            v24 = 0;
            do {
                v25 = v6 + v24;
                *(uint32_u *)(v25 + 68) = 0;
                v26 = v25 + 72;
                v27 = *(uint64_u *)v26;
                if (v27 != 0) {
                    sub_144d9c130(v27);
                }
                *(uint32_u *)(v25 + 64) = 0;
                *(uint64_u *)v26 = 0;
                *(uint32_u *)(v25 + 52) = 0;
                v28 = v25 + 56;
                v29 = *(uint64_u *)v28;
                if (v29 != 0) {
                    sub_144d9c130(v29);
                }
                *(uint32_u *)(v25 + 48) = 0;
                *(uint64_u *)v28 = 0;
                v24 = v24 + 80;
            } while (v7 != v24);
        }
        v30 = a1->f0x8_64;
        if (v30 != 0) {
            sub_144d9c130(v30);
        }
        a1->f0x8_64 = v4;
        a1->f0x0_32 = v3;
        v31 = a1->f0x4_32;
    } else {
        v31 = v1;
        v4 = a1->f0x8_64;
    }
    a1->f0x4_32 = v31 + 1;
    if (v4 == 0) {
        return;
    }
    v32 = *(v256_u *)a2;
    v33 = (void *)(v4 + (uint64_t)(uint32_t)v31 * 80);
    *(v256_u *)(v33 + 16) = *(v256_u *)((void *)a2 + 16);
    *(v256_u *)v33 = v32;
    v34 = v33 + 48;
    *(uint128_u *)v34 = 0;
    v35 = a2->f0x34_32;
    v36 = a2->f0x30_32;
    if (((v36 != 0) | (v35 == 0)) != 1) {
        sub_142779200(v34, v35);
        v37 = v33 + 56;
        memcpy(*(uint64_u *)v37, a2->f0x38_64, (uint64_t)a2->f0x34_32 << 4);
        v38 = *(uint64_u *)v37;
        *(uint64_u *)v34 = a2->f0x30_64;
        a2->f0x30_64 = 0;
        if (v38 != 0) {
            sub_144d9c130(v38);
        }
    } else {
        *(uint32_u *)v34 = v36;
        *(uint32_u *)(v33 + 52) = v35;
        a2->f0x34_32 = 0;
    }
    v39 = v33 + 56;
    *(uint64_u *)v39 = 0;
    *(uint64_u *)v39 = a2->f0x38_64;
    a2->f0x38_64 = 0;
    a2->f0x30_32 = 0;
    v40 = v33 + 64;
    *(uint128_u *)v40 = 0;
    v41 = a2->f0x44_32;
    v42 = a2->f0x40_32;
    if (((v42 != 0) | (v41 == 0)) != 1) {
        sub_141e07720(v40, v41);
        v43 = v33 + 72;
        memcpy(*(uint64_u *)v43, a2->f0x48_64, (uint64_t)a2->f0x44_32 << 3);
        v44 = *(uint64_u *)v43;
        *(uint64_u *)v40 = a2->f0x40_64;
        a2->f0x40_64 = 0;
        if (v44 != 0) {
            sub_144d9c130(v44);
        }
    } else {
        *(uint32_u *)v40 = v42;
        *(uint32_u *)(v33 + 68) = v41;
        a2->f0x44_32 = 0;
    }
    v45 = v33 + 72;
    *(uint64_u *)v45 = 0;
    *(uint64_u *)v45 = a2->f0x48_64;
    a2->f0x48_64 = 0;
    a2->f0x40_32 = 0;
    return;
}
