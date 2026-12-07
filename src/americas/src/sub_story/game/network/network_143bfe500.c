#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143bfe500.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int32_t sub_143bfe500(struct s_143bfe500_0 *a1, struct s_143bfe500_1 *a2)
{
    uint32_t v1, v2, v7, v8, v9, v12, v13, v19, v24, v25, v26, v29, v30;
    void *v3, *v4, *v14, *v17, *v20, *v21, *v31, *v34;
    uint64_t v5, v10, v11, v15, v16, v22, v27, v28, v32, v33;
    struct s_143bfe500_32 *v6;
    struct s_143bfe500_33 *v18;
    struct s_143bfe500_34 *v23;
    uint64_t local_48;

    v1 = a1->f0x24_32;
    local_48 = (uint64_t)a1;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)a1->f0x28_64;
        v4 = v3 + ((uint64_t)v1 << 3);
        v2 = 0;
        do {
            v5 = *(uint64_u *)v3;
            if (v5 == 0) goto continue_b17;
            v6 = *(ptr_u *)&g_14ab7f648;
            v7 = a2->f0x4_32;
            v8 = (uint32_t)((v5 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
            v9 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000;
            if (v7 != a2->f0x0_32) {
                v10 = v7;
                v11 = a2->f0x8_64;
            } else {
                v12 = (v7 < 2 ? 1 : v7 >> 1) + v7;
                v11 = sub_144d9c140(4, (uint64_t)v12 << 2);
                v13 = a2->f0x4_32;
                v14 = (void *)a2->f0x8_64;
                if (v13 != 0) {
                    v15 = (uint64_t)v13 << 2;
                    v16 = 0;
                    do {
                        v17 = (void *)(v11 + v16);
                        if (v17 != NULL) {
                            *(uint32_u *)v17 = *(uint32_u *)(v14 + v16);
                        }
                        v16 = v16 + 4;
                    } while (v15 != v16);
                    v14 = (void *)a2->f0x8_64;
                }
                if (v14 != NULL) {
                    sub_144d9c130(v14);
                }
                a2->f0x8_64 = v11;
                a2->f0x0_32 = v12;
                v10 = a2->f0x4_32;
            }
            a2->f0x4_32 = v10 + 1;
            if (v11 != 0) {
                *(uint32_u *)(v11 + ((uint64_t)(uint32_t)v10 << 2)) = v9 | v8;
            }
            v2 = v2 + 1;
        continue_b17:
            v3 = v3 + 8;
        } while (v3 != v4);
    }
    v18 = (struct s_143bfe500_33 *)a1->f0x58_64;
    if (v18 == NULL) {
        return v2;
    }
    v19 = v18->f0x14_32;
    if (v19 == 0) {
        return v2;
    }
    v20 = (void *)v18->f0x18_64;
    v21 = v20 + ((uint64_t)v19 << 3);
    do {
        v22 = *(uint64_u *)v20;
        if (v22 == 0) goto continue_b38;
        v23 = *(ptr_u *)&g_14ab7f648;
        v24 = a2->f0x4_32;
        v25 = (uint32_t)((v22 - v23->f0x0_64) / v23->f0x8_32) & 0x1ffff;
        v26 = *(uint32_u *)(v23->f0x28_64 + ((uint64_t)v25 << 2)) & 0xfffe0000;
        if (v24 != a2->f0x0_32) {
            v27 = v24;
            v28 = a2->f0x8_64;
        } else {
            v29 = (v24 < 2 ? 1 : v24 >> 1) + v24;
            v28 = sub_144d9c140(4, (uint64_t)v29 << 2);
            v30 = a2->f0x4_32;
            v31 = (void *)a2->f0x8_64;
            if (v30 != 0) {
                v32 = (uint64_t)v30 << 2;
                v33 = 0;
                do {
                    v34 = (void *)(v28 + v33);
                    if (v34 != NULL) {
                        *(uint32_u *)v34 = *(uint32_u *)(v31 + v33);
                    }
                    v33 = v33 + 4;
                } while (v32 != v33);
                v31 = (void *)a2->f0x8_64;
            }
            if (v31 != NULL) {
                sub_144d9c130(v31);
            }
            a2->f0x8_64 = v28;
            a2->f0x0_32 = v29;
            v27 = a2->f0x4_32;
        }
        a2->f0x4_32 = v27 + 1;
        if (v28 != 0) {
            *(uint32_u *)(v28 + ((uint64_t)(uint32_t)v27 << 2)) = v26 | v25;
        }
        v2 = v2 + 1;
    continue_b38:
        v20 = v20 + 8;
    } while (v20 != v21);
    return v2;
}
