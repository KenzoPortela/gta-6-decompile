#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140af7f30.h"
#include "americas/src/sub_story/game/renderer/renderer_140275110.h"
#include "americas/src/sub_story/game/camera/camera_14037d730.h"
#include "americas/src/sub_story/game/renderer/renderer_143d46060.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145226f60.h"

void sub_140af7f30(uint32_t a1, void *a2)
{
    uint64_t v1, v2, v3;
    uint8_t local_1b8[16];
    uint8_t local_1a8[384];

    *(ptr_u *)&local_1b8[8] = local_1a8;
    *(uint64_u *)local_1b8 = 16;
    if (a1 == 0) {
        return;
    }
    v1 = (uint64_t)a1 << 3;
    v2 = 0;
    do {
        sub_140af7fb0(*(uint64_u *)(a2 + v2), local_1b8);
        v2 = v2 + 8;
    } while (v1 != v2);
    v3 = *(uint64_u *)&local_1b8[8];
    *(uint32_u *)&local_1b8[4] = 0;
    if (((v3 == 0) | ((uint64_t)local_1a8 == v3)) == 0) {
        sub_144d9c130(v3);
    }
    return;
}

uint64_t sub_140af7fb0(struct s_140af7fb0_0 *a1, struct s_140af7fb0_1 *a2)
{
    uint64_t v1, v3, v11, v14, v17, v22, v23, v24;
    uint32_t v2, v7, v9, v12, v15, v16, v19, v20, v28;
    struct s_140af7fb0_32 *v4, *v10, *v18, *v21;
    void *v5, *v25, *v26, *v27;
    struct s_140af7fb0_33 *v6;
    struct s_140af7fb0_34 *v8, *v13;

    v1 = sub_145226f60(a1->f0x9a_16, 504);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = a1->f0x14_32;
    if (v2 == 0) {
        return v2;
    }
    v3 = (uint64_t)a1 + ((uint64_t)v2 << 3) + 24;
    v4 = (void *)a2 + 16;
    v5 = (void *)a1 + 24;
    v1 = v3;
    do {
        v6 = *(ptr_u *)v5;
        if ((int32_t)v6->f0x54_32 < 0) goto continue_b32;
        v1 = VCALL(v6, 10)(v6);
        if ((uint32_t)v1 == 0) goto continue_b32;
        v7 = 0;
        do {
            v8 = (struct s_140af7fb0_34 *)VCALL(v6, 9)(v6, v7);
            if (v8 == NULL) goto continue_b31;
            v9 = a2->f0x4_32;
            if (v9 != 0) {
                v10 = (struct s_140af7fb0_32 *)a2->f0x8_64;
                v11 = ((uint64_t)v9 << 3) + ((uint64_t)v9 << 4);
                do {
                    if (v10->f0x10_32 != v8->f0x0_32) goto continue_b11;
                    v12 = v10->f0x8_32;
                    if (v12 != ((uint32_t (*)(FD_ANYARGS))VCALL(v6, 13))(v6)) goto continue_b11;
                    sub_143d46060(v8, 0);
                    v13 = (struct s_140af7fb0_34 *)v10->f0x0_64;
                    if (v8->f0x3f_8 <= v13->f0x3f_8) {
                        v8 = v13;
                    } else {
                        sub_143d46060(v13, 0);
                        v10->f0x0_64 = (uint64_t)v8;
                    }
                    sub_143d46060(v8, 1);
                    goto continue_b31;
                continue_b11:
                    v10 = (void *)v10 + 24;
                    v11 = v11 - 24;
                } while (v11 != 0);
            }
            sub_143d46060(v8, 1);
            v14 = VCALL(v6, 13)(v6);
            v15 = v8->f0x0_32;
            v16 = a2->f0x4_32;
            if (v16 != a2->f0x0_32) {
                v17 = v16;
                v18 = (struct s_140af7fb0_32 *)a2->f0x8_64;
            } else {
                v19 = (v16 < 2 ? 1 : v16 >> 1) + v16;
                if (v19 < 17) {
                    v20 = v16;
                    v18 = v4;
                } else {
                    v18 = (struct s_140af7fb0_32 *)sub_144d9c140(8, ((uint64_t)v19 << 3) + ((uint64_t)v19 << 4));
                    v20 = a2->f0x4_32;
                }
                v21 = (struct s_140af7fb0_32 *)a2->f0x8_64;
                if (v20 != 0) {
                    v22 = v20;
                    v23 = (v22 << 3) + (v22 << 4);
                    v24 = 0;
                    do {
                        v25 = (void *)v18 + v24;
                        if (v25 != NULL) {
                            v26 = (void *)v21 + v24;
                            *(uint64_u *)v25 = *(uint64_u *)v26;
                            *(uint32_u *)(v25 + 8) = *(uint32_u *)(v26 + 8);
                            *(uint32_u *)(v25 + 16) = *(uint32_u *)(v26 + 16);
                        }
                        v24 = v24 + 24;
                    } while (v23 != v24);
                    v21 = (struct s_140af7fb0_32 *)a2->f0x8_64;
                }
                if (((v21 == NULL) | (v4 == v21)) == 0) {
                    sub_144d9c130(v21);
                }
                a2->f0x8_64 = (uint64_t)v18;
                a2->f0x0_32 = v19;
                v17 = a2->f0x4_32;
            }
            a2->f0x4_32 = v17 + 1;
            if (v18 != NULL) {
                v27 = (void *)v18 + (uint64_t)(uint32_t)v17 * 24;
                *(ptr_u *)v27 = v8;
                *(uint32_u *)(v27 + 8) = v14;
                *(uint32_u *)(v27 + 16) = v15;
            }
        continue_b31:
            v28 = v7 + 1;
            v1 = VCALL(v6, 10)(v6);
            v7 = v28;
        } while (v7 < (uint32_t)v1);
    continue_b32:
        v5 = v5 + 8;
    } while ((uint64_t)v5 != v3);
    return v1;
}
