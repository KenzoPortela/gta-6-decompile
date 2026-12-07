#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145f173c0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_1400955c0.h"
#include "americas/src/sub_story/game/peds/peds_142065370.h"
#include "americas/src/sub_story/game/peds/peds_145033d30.h"
#include "americas/src/sub_story/game/physics/physics_14507cd50.h"
#include "americas/src/sub_story/game/script/script_145208280.h"

int32_t sub_145f173c0(struct s_145f173c0_0 *a1, struct s_145f173c0_1 *a2)
{
    uint32_t v1, v12, v17;
    uint8_t v2, v9, v16;
    struct s_145f173c0_33 *v3, *v8, *v10;
    bool v4;
    int64_t v5;
    uint16_t v6, v14, v18, v20;
    struct s_145f173c0_35 *v7;
    struct s_145f173c0_34 *v11;
    void *v13, *v15, *v19;
    struct s_145f173c0_32 *v21;
    uint16_t local_4c;
    uint16_t local_4a;
    uint8_t local_48[16];
    uint8_t local_38[16];

    v1 = *(uint32_u *)(a1->f0x28_64 + 4);
    a1->f0x8_16 = a1->f0x8_16 + 1;
    local_4a = v1 - 1;
    v2 = a2->f0x5a_8;
    v3 = (struct s_145f173c0_33 *)a2->f0x0_64;
    if (((v3 == NULL) | (v2 > 2)) != 0) {
        *(ptr_u *)local_38 = a1;
        *(ptr_u *)local_48 = &local_4c;
        local_4c = 0;
        *(ptr_u *)&local_38[8] = &local_4a;
        *(ptr_u *)&local_48[8] = local_38;
        v4 = v2 == 3;
        if (v2 >= 3) {
            if (v4) {
                sub_145209a80(local_48, v3);
                return 0;
            }
            if ((int32_t)v3->f0x24_32 < 1) {
                return 0;
            }
            v5 = 0;
            do {
                v6 = *(uint16_u *)(v3->f0x28_64 + (v5 << 1));
                v7 = (struct s_145f173c0_35 *)sub_145033d30();
                sub_145209a80(local_48, sub_14507deb0(*(uint64_u *)(v7->f0x8_64 + v6 * v7->f0x14_32 + 56)));
                v5 = v5 + 1;
            } while (v5 < (int32_t)v3->f0x24_32);
            return 0;
        }
    } else {
        v8 = (struct s_145f173c0_33 *)a2->f0x8_64;
        if (v8 == NULL) {
            local_4c = 0;
        } else {
            v9 = a2->f0x18_8 & 0xfc;
            a2->f0x18_8 = v9;
            if ((v3->f0x1c_8 & 8) != 0) {
                v10 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(v3->f0x38_64 + 168) + 128);
            } else {
                v10 = v3;
            }
            if ((v8->f0x1c_8 & 8) != 0) {
                v8 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(v8->f0x38_64 + 168) + 128);
            }
            v11 = (struct s_145f173c0_34 *)a1->f0x20_64;
            v12 = v10->f0x10_32;
            v13 = (void *)v11->f0x8_64;
            v14 = *(uint16_u *)(v13 + ((uint64_t)(uint16_t)v12 << 1));
            if (v14 < (uint16_t)v11->f0x14_32 && *(uint32_u *)(v11->f0x18_64 + ((uint64_t)v14 << 2)) == v12) {
                v15 = (void *)(v11->f0x30_64 + ((uint64_t)v14 << 1));
                if (*(uint16_u *)v15 == v8->f0x10_16) {
                    v16 = 2;
                    goto L_b20;
                }
            }
            v17 = v8->f0x10_32;
            v18 = *(uint16_u *)(v13 + ((uint64_t)(uint16_t)v17 << 1));
            if (v18 >= (uint16_t)v11->f0x14_32) {
                local_4c = 0;
                goto L_b7;
            }
            if (*(uint32_u *)(v11->f0x18_64 + ((uint64_t)v18 << 2)) != v17) {
                local_4c = 0;
                goto L_b7;
            }
            v19 = (void *)v11->f0x30_64;
            v15 = v19 + ((uint64_t)v18 << 1);
            if (*(uint16_u *)v15 != (uint16_t)v12) {
                local_4c = 0;
                goto L_b7;
            }
            v16 = 1;
        L_b20:
            a2->f0x18_8 = v9 | v16;
            v20 = *(uint16_u *)v15;
            local_4c = v20;
            if (v20 != 0) {
                v21 = (struct s_145f173c0_32 *)a1->f0x28_64;
                *(uint16_u *)(v21->f0x8_64 + ((uint64_t)(v21->f0x4_32 - 1) << 1)) = v20;
            }
        }
    L_b7:
        *(ptr_u *)local_38 = a1;
        *(ptr_u *)local_48 = &local_4c;
        *(ptr_u *)&local_38[8] = &local_4a;
        *(ptr_u *)&local_48[8] = local_38;
    }
    sub_145209a80(local_48, v3);
    v3 = (struct s_145f173c0_33 *)a2->f0x8_64;
    sub_145209a80(local_48, v3);
    return 0;
}
