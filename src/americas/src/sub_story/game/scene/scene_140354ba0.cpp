#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140354ba0.h"
#include "americas/src/sub_story/game/peds/peds_1401395a0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd00.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/scene/scene_145213e80.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"

void class_146681c30::vf24(struct s_140196350_32 *a2)
{
    uint64_t v1, v2, v7, v8, v11;
    uint8_t v3;
    uint32_t v4, v6, v9, v10;
    struct s_1451fcd90_0 *v5;
    uint8_t local_48[8];
    uint32_t local_40;
    uint32_t local_38;

    if (this->f0x178_64 == 0) {
        return;
    }
    if (this->f0x218_64 == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_14ab4344c;
    v2 = v1 | 0xffffffff00000000;
    a2->f0x0_64 = v2;
    v3 = this->f0x269_8;
    if (this->f0x1ec_32 <= 2) {
        if (v3 != 0) {
            sub_1451fcd00(((struct s_1407e85d0_32 *)(this->f0x218_64)), this->f0x224_32, ((struct s_140196350_32 *)(local_48)), 0xf2fb33f9);
            a2->f0x0_64 = *(uint64_u *)local_48;
            v1 = *(uint32_u *)&g_14ab4344c;
        }
        sub_145213ee0(a2, ((struct s_140196350_32 *)(local_48)));
        if (*(uint32_u *)local_48 - 1 <= 0xfffffffc) {
            *(uint64_u *)local_48 = (uint64_t)(uint32_t)v1 | 0xffffffff00000000;
            sub_145213ee0(((struct s_140196350_32 *)(local_48)), ((struct s_140196350_32 *)(&local_38)));
            v4 = local_38;
            sub_145213ee0(a2, ((struct s_140196350_32 *)(&local_40)));
            if (v4 != local_40) {
                return;
            }
        }
        v5 = (struct s_1451fcd90_0 *)this->f0x218_64;
        v6 = (uint32_t)sub_1451fcdb0(v5);
        if (v6 != 0 && v5 != NULL) {
            v7 = 0;
            v8 = v6 - 1;
            do {
                v9 = (uint32_t)(v7 + v8) >> 1;
                v10 = (uint32_t)sub_1451fcd90(v5, v9);
                if (v10 < 0xd238f5e5) {
                    v7 = v9 + 1;
                } else {
                    if (v10 == 0xd238f5e5) {
                        sub_145213f90(((struct s_140196350_32 *)(local_48)), v5, this->f0x224_32, v9);
                        v11 = *(uint64_u *)local_48;
                        a2->f0x0_64 = v11;
                        return;
                    }
                    v8 = v9 - 1;
                }
            } while ((int32_t)v7 <= (int32_t)v8);
        }
        *(uint64_u *)local_48 = 0xffffffffffffffff;
        v11 = *(uint64_u *)local_48;
        a2->f0x0_64 = v11;
        return;
    }
    if (v3 != 0) {
        sub_1451fcd00(((struct s_1407e85d0_32 *)(this->f0x218_64)), this->f0x224_32, ((struct s_140196350_32 *)(local_48)), 0xee71d486);
        a2->f0x0_64 = *(uint64_u *)local_48;
        v2 = (uint64_t)*(uint32_u *)&g_14ab4344c | 0xffffffff00000000;
    }
    if ((uint8_t)sub_145213e80(a2, v2) != 0) {
        return;
    }
    sub_1451fcd00(((struct s_1407e85d0_32 *)(this->f0x218_64)), this->f0x224_32, ((struct s_140196350_32 *)(local_48)), 0x98d4f1ac);
    v11 = *(uint64_u *)local_48;
    a2->f0x0_64 = v11;
    return;
}
