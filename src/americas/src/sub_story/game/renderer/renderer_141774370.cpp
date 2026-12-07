#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141774370.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_14047eb00.h"
#include "americas/src/sub_story/game/peds/peds_140fbcfe0.h"
#include "americas/src/sub_story/game/frontend/frontend_141068dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410a9b10.h"
#include "americas/src/sub_story/game/vfx/vfx_141af35b0.h"
#include "americas/src/sub_story/game/audio/audio_142462d30.h"
#include "americas/src/sub_story/game/renderer/renderer_142d467b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"

int32_t sub_141774370(struct s_141774370_0 *a1, struct s_141774370_1 *a2, struct s_141774370_0 *a3)
{
    uint64_t v1, v9, v11, v13;
    v256_t v2, v3, v4, v5, v7;
    int32_t v6;
    uint32_t v8, v10, v12, v16, v17;
    struct s_140fbd4e0_2 *v14;
    struct s_141774370_33 *v15;
    uint8_t local_448[592];
    uint8_t local_1f8[196];
    uint8_t local_134[20];
    uint8_t local_120[72];
    uint8_t local_d8[16];
    uint8_t local_c8[168];

    if ((uint8_t)sub_140fbd450(a2->f0x60_32, 3) != 0) {
        v1 = sub_1410a9b10(((struct s_1400016d0_33 *)(a3 == NULL ? (uint64_t)a1 : (uint64_t)a3)));
        ((struct class_146372000 *)((struct class_146372000 *)local_448))->ctor((uint32_t)v1);
        *(ptr_u *)&local_448[584] = a1;
        v2 = *(v256_u *)(((char *)((void *)a2)) + 32);
        v3 = *(v256_u *)(((char *)((void *)a2)) + 64);
        v4 = *(v256_u *)&a2->f0x60_32;
        *(v256_u *)local_1f8 = *(v256_u *)a2;
        *(v256_u *)&local_1f8[32] = v2;
        *(v256_u *)&local_1f8[64] = v3;
        *(v256_u *)&local_1f8[96] = v4;
        *(uint8_t *)&local_1f8[128] = a2->f0x80_8;
        *(uint32_u *)&local_1f8[132] = a2->f0x84_32;
        v5 = *(v256_u *)(((char *)((void *)a2)) + 136);
        *(v256_u *)&local_1f8[164] = *(v256_u *)(((char *)((void *)a2)) + 164);
        *(v256_u *)&local_1f8[136] = v5;
        if ((void *)local_1f8 != a2) {
            v6 = a2->f0xd4_32;
            *(uint32_u *)&local_134[16] = v6;
            if (v6 != 0) {
                memcpy(local_134, ((char *)((void *)a2)) + 196, (int64_t)v6 << 2);
            }
        }
        sub_141af35b0(((struct s_140123730_33 *)(local_120)), ((struct s_140040120_33 *)(((char *)((void *)a2)) + 216)));
        v7 = *(v256_u *)(((char *)((void *)a2)) + 256);
        *(v256_u *)&local_120[16] = *(v256_u *)(((char *)((void *)a2)) + 232);
        *(v256_u *)&local_120[40] = v7;
        sub_14047eb00(((struct s_140008d40_0 *)(local_d8)), ((struct s_140008d40_0 *)(((char *)((void *)a2)) + 288)));
        memcpy(local_c8, ((char *)((void *)a2)) + 304, 157);
        *(uint64_u *)&local_448[36] = 0x200000001;
        v8 = (uint32_t)sub_140365c60(((struct s_14019a870_32 *)(local_448)));
        *(ptr_u *)local_448 = (void *)&g_146372000;
        sub_1403c9020(((struct s_140008d40_0 *)(local_d8)));
        if (*(uint16_u *)&local_120[10] != 0) {
            v9 = *(uint64_u *)local_120;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
        }
        ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_448))->dtor();
    } else {
        v10 = a1->f0x9c_32;
        v11 = ((uint64_t)(sub_144dd30d0(v10)));
        if (v11 == 0) {
            v8 = 0;
        } else {
            if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612)) == 0) {
                return sub_142d467b0(a1, ((struct s_141799f00_1 *)(a2)));
            }
            v12 = a2->f0x38_32;
            v13 = (uint64_t)v12 & 0x1ffff;
            if (v13 == 0x1ffff) {
                v14 = NULL;
            } else {
                v15 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3))));
                if (v15 == NULL) {
                    v14 = NULL;
                } else {
                    v16 = v15->f0x30_32;
                    v17 = *(uint32_u *)(v15->f0x28_64 + (v13 << 2));
                    v14 = (struct s_140fbd4e0_2 *)((((v12 >> 22) ^ ((v17 >> 17) & 0x3ff)) | ((v17 & v16) ^ v16)) == 0 ? v15->f0x8_32 * (uint32_t)v13 + v15->f0x0_64 : 0);
                }
            }
            sub_140fbd4e0(((struct class_1466e56c0 *)(a2)), v10, v14);
            v8 = ((uint64_t)a2 & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_140fbd490(((struct s_140007210_32 *)(v11)), ((struct s_1400010f0_32 *)(a2)))   - 75 < 5);
        }
    }
    return v8;
}
