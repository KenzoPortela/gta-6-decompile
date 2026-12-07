#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144887490.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/peds/peds_140544050.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141137170.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141137480.h"
#include "americas/src/sub_story/game/scene/scene_1439b11e0.h"
#include "americas/src/sub_story/game/scene/scene_1439b11f0.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"

int32_t sub_144887490(struct s_144887490_0 *a1, uint8_t a2, uint8_t a3, uint8_t a4)
{
    uint8_t v1, v2, v3;
    struct s_144887490_32 *v4;
    struct s_141137480_0 *v5;
    struct s_144887490_34 *v6;
    uint64_t v7, v9;
    struct s_144887490_33 *v8;
    uint8_t local_70[48];

    if (a4 == 0) {
        v1 = a1->f0x560_8;
        v2 = v1 | a2;
        v3 = v2 != 0;
        if (((v1 == a2) & v3) != 0) {
            return 0;
        }
        v4 = (struct s_144887490_32 *)sub_144eae890(a1->f0x110_32);
        if (v4 == NULL) {
            return 0;
        }
        v5 = (struct s_141137480_0 *)sub_1450e1520(v4->f0x9c_32);
        if (v5 == NULL) {
            return 0;
        }
        a1->f0x560_8 = a2;
        if (v2 != 0) {
            if (a2 != 1) {
                a1->f0x561_8 = a1->f0x561_8 & 0xfe;
                v6 = (struct s_144887490_34 *)sub_1450e1520(v4->f0x9c_32);
                if (v6 != NULL) {
                    sub_1439b11f0(v6);
                    v7 = sub_140b85020(v6->f0x1c8_8);
                    v4 = (struct s_144887490_32 *)(((uint64_t)v6 & 0xffffffffffffff00) | 1);
                    if ((uint8_t)v7 != 0) {
                        return (uint64_t)v4;
                    }
                }
            } else {
                v8 = (struct s_144887490_33 *)sub_1450e1520(v4->f0x9c_32);
                if (v8 == NULL) {
                    sub_14052a0c0(*(uint64_u *)&g_14ab56e30, v4, v4->f0xc0_16, 0x20019, 1, 1, 1, 1, 5);
                    v8 = (struct s_144887490_33 *)sub_1450e1520(v4->f0x9c_32);
                    if (v8 == NULL) goto L_b14;
                }
                v9 = sub_140b85020(v8->f0x1c8_8);
                sub_1439b11e0(v8);
                a1->f0x561_8 = a1->f0x561_8 | 1;
                v4 = (struct s_144887490_32 *)(((uint64_t)v4 & 0xffffffffffffff00) | 1);
                if ((uint8_t)v9 != 0) {
                    return (uint64_t)v4;
                }
            }
        }
    L_b14:
        v4 = (struct s_144887490_32 *)(((uint64_t)v4 & 0xffffffffffffff00) | v3);
        *(uint64_u *)&local_70[4] = 3;
        *(uint8_t *)&local_70[12] = 0;
        *(uint16_u *)&local_70[13] = 257;
        *(uint8_t *)&local_70[20] = 0;
        *(uint16_u *)&local_70[18] = 0;
        *(uint128_u *)&local_70[24] = 0;
        *(uint64_u *)&local_70[40] = 0;
        *(uint8_t *)&local_70[16] = a2 == 0;
        *(uint8_t *)&local_70[15] = a2 == 1;
        *(uint8_t *)&local_70[17] = 1;
        *(uint32_u *)local_70 = (uint32_t)(a3 ^ 1) << 1;
        sub_141137480(v5, local_70);
        return (uint64_t)v4;
    }
    a1->f0x560_8 = 0;
    a1->f0x561_8 = a1->f0x561_8 & 0xfe;
    return 0;
}
