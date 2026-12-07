#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144842630.h"
#include "americas/src/sub_story/game/peds/peds_1401395a0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"
#include "americas/src/sub_story/game/physics/physics_1453c08a0.h"

struct s_140196350_32 *class_146681970::vf17(struct s_140196350_32 *a2)
{
    struct s_1451fcd90_0 *v1;
    uint32_t v2, v5, v6, v7, v10, v11, v13;
    uint64_t v3, v4, v8, v9, v12;
    uint64_t local_70;
    uint8_t local_68[8];
    uint8_t local_60[20];
    uint32_t local_48;
    uint32_t local_40;

    a2->f0x0_32 = *(uint32_u *)&g_14ab4344c;
    a2->f0x4_32 = 0xffffffff;
    if ((uint32_t)sub_144e66270(this->f0x1f4_32) == 0) {
        return a2;
    }
    *(uint64_u *)local_60 = 0;
    *(uint64_u *)&local_60[8] = 0xffffffff00000000;
    *(uint32_u *)&local_60[16] = 0;
    sub_1453c08a0(((struct s_14132ad80_0 *)(local_60)), this->f0x1f4_64);
    v1 = ((struct s_1407e85d0_32 *)(*(ptr_u *)local_60));
    v2 = (uint32_t)sub_1451fcdb0(v1);
    if (v2 != 0 && v1 != NULL) {
        v3 = 0;
        v4 = v2 - 1;
        do {
            v5 = (uint32_t)(v3 + v4) >> 1;
            v6 = (uint32_t)sub_1451fcd90(v1, v5);
            if (v6 < 0xb162ee85) {
                v3 = v5 + 1;
            } else {
                if (v6 == 0xb162ee85) {
                    sub_145213f90(((struct s_140196350_32 *)(local_68)), v1, *(uint32_u *)&local_60[12], v5);
                    goto L_b11;
                }
                v4 = v5 - 1;
            }
        } while ((int32_t)v3 <= (int32_t)v4);
    }
    *(uint64_u *)local_68 = 0xffffffffffffffff;
L_b11:
    a2->f0x0_64 = *(uint64_u *)local_68;
    v7 = (uint32_t)sub_1451fcdb0(v1);
    if (v7 != 0 && v1 != NULL) {
        v8 = 0;
        v9 = v7 - 1;
        do {
            v10 = (uint32_t)(v8 + v9) >> 1;
            v11 = (uint32_t)sub_1451fcd90(v1, v10);
            if (v11 < 0xb1b58791) {
                v8 = v10 + 1;
            } else {
                if (v11 == 0xb1b58791) {
                    sub_145213f90(((struct s_140196350_32 *)(&local_70)), v1, *(uint32_u *)&local_60[12], v10);
                    goto L_b21;
                }
                v9 = v10 - 1;
            }
        } while ((int32_t)v8 <= (int32_t)v9);
    }
    local_70 = 0xffffffffffffffff;
L_b21:
    if (this->f0x1ec_32 >= 3) {
        v12 = *(uint32_u *)&g_14ab4344c;
        sub_145213ee0(((struct s_140196350_32 *)(&local_70)), ((struct s_140196350_32 *)(local_68)));
        if (*(uint32_u *)local_68 - 1 <= 0xfffffffc) {
            *(uint64_u *)local_68 = v12 | 0xffffffff00000000;
            sub_145213ee0(((struct s_140196350_32 *)(local_68)), ((struct s_140196350_32 *)(&local_40)));
            v13 = local_40;
            sub_145213ee0(((struct s_140196350_32 *)(&local_70)), ((struct s_140196350_32 *)(&local_48)));
            if (v13 != local_48) {
                a2->f0x0_64 = local_70;
            }
        }
    }
    return a2;
}
