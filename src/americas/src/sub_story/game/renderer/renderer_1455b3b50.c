#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455b3b50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/renderer/renderer_144e98420.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14554a240.h"

void sub_1455b3b50(void)
{
    uint64_t v1, v3, v4, v5, v6, v7, v8, v11, v16;
    uint32_t v2, v10, v13, v14;
    struct s_1455b3b50_32 *v9;
    struct s_1455b3b50_34 *v12;
    uint8_t v15;
    struct s_1455b3b50_33 *v17;
    uint8_t local_51;
    uint8_t local_50[24];
    uint8_t local_38[24];

    if (*(uint8_t *)&g_147bbccc8 != 1) {
        return;
    }
    v1 = 36;
    v2 = 128;
    v3 = 0;
    do {
        v4 = *(uint64_u *)&g_147bbccc0 + v1;
        if (*(uint8_t *)v4 != 1) goto continue_b3;
        local_51 = 0;
        v5 = *(int32_u *)(v4 - 4);
        *(uint64_u *)local_38 = 0x1ffff;
        *(uint64_u *)&local_38[8] = 0x10000000;
        *(uint64_u *)&local_38[16] = v5;
        v6 = sub_140058310(local_38, 0, &local_51, 0, 0, 0);
        if (v6 != 0) {
            v7 = sub_144e98420(v6);
            if ((uint32_t)v7 == 0) {
                v8 = 0;
            } else {
                v9 = (struct s_1455b3b50_32 *)sub_14554a240((uint32_t)v7);
                if (v9 == NULL) {
                    v8 = 0;
                } else {
                    v10 = v9->f0x4_32;
                    v11 = (uint64_t)v10 & 0x1ffff;
                    if (v11 != 0x1ffff) {
                        v12 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3));
                        if (v12 == NULL) {
                            v8 = 0;
                        } else {
                            v13 = v12->f0x30_32;
                            v14 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
                            v8 = (((v10 >> 22) ^ ((v14 >> 17) & 0x3ff)) | ((v14 & v13) ^ v13)) == 0 ? v12->f0x8_32 * (uint32_t)v11 + v12->f0x0_64 : 0;
                        }
                    } else {
                        v8 = 0;
                    }
                }
            }
            v15 = local_51;
            v16 = *(uint64_u *)&g_14a92da40;
            v17 = *(ptr_u *)&g_146b16378;
            *(uint64_u *)local_50 = 0x1ffff;
            *(uint64_u *)&local_50[8] = 0x10000000;
            *(uint64_u *)&local_50[16] = v5;
            ((fn_t)v17->f0x220_64)(v16, v6, v8, local_50, v15);
        }
        v2 = (uint32_t)*(uint8_t *)&g_147bbccc8 << 7;
    continue_b3:
        v3 = v3 + 1;
        v1 = v1 + 40;
    } while (v3 < v2);
    return;
}
