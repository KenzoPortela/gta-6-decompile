#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1418f5e50.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_140379840.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/scene/scene_1423af3d0.h"
#include "americas/src/sub_story/game/task/ai_1449e1b60.h"
#include "americas/src/sub_story/game/task/ai_1449e1bc0.h"
#include "americas/src/sub_story/game/task/ai_1449e1bf0.h"
#include "americas/src/sub_story/game/task/ai_1449e1c00.h"
#include "americas/src/sub_story/game/task/ai_1449e1c40.h"
#include "americas/src/sub_story/game/task/ai_1449e1c70.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d9fb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457da010.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457da030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457da070.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457da0f0.h"
#include "americas/src/sub_story/game/network/network_145a529a0.h"

int32_t class_1466a9750::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2;

    v1 = this->f0x2a0_32;
    if (v1 == 8) {
        if ((int32_t)a2 >= 0) {
            if (a2 == 4) {
                if (a3 == 1) {
                    sub_1418f5fc0(this);
                    return 0;
                }
                if (a3 == 2) {
                    sub_1457da030(this);
                    return 0;
                }
                if (a3 != 0) {
                    return 0;
                }
                sub_1457da0f0(this);
                return 0;
            }
            if (a2 > 7) {
                return 1;
            }
            switch ((uint64_t)a2) {
            case 0:
                if (a3 == 1) {
                    sub_1457da070(this);
                    return 0;
                }
                break;
            case 1:
                if (a3 == 2) {
                    v2 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v2;
                }
                if (a3 != 1) {
                    return 0;
                }
                sub_1449e1b60(this);
                return 0;
            case 2:
                if (a3 == 1) {
                    v2 = 0;
                    sub_1457d9fb0(this);
                    return v2;
                }
                if (a3 != 2) {
                    if (a3 != 0) {
                        return 0;
                    }
                    v2 = 0;
                    sub_1418f6020(this);
                    return v2;
                }
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            case 3:
                if (a3 == 0) {
                    v2 = 0;
                    sub_1418f6020(this);
                    return v2;
                }
                if (a3 == 2) {
                    v2 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v2;
                }
                if (a3 != 1) {
                    return 0;
                }
                v2 = 0;
                sub_1457d9fb0(this);
                return v2;
            case 4:
                return 1;
            case 5:
                if (a3 == 2) {
                    v2 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v2;
                }
                if (a3 != 1) {
                    return 0;
                }
                sub_1449e1bc0(this);
                return 0;
            case 6:
                if (a3 == 2) {
                    sub_1449e1c40(this);
                    return 0;
                }
                if (a3 == 1) {
                    sub_1449e1c00(this);
                    return 0;
                }
                if (a3 != 0) {
                    return 0;
                }
                sub_1449e1bf0(this);
                return 0;
            case 7:
                if (a3 == 1) {
                    return 1;
                }
                break;
            default:
                __unreachable();
            }
        }
        if ((a3 & 0xfffffffd) == 0) {
            v2 = 0;
            this->f0xc4_8 = this->f0xc4_8 | 0x20;
            return v2;
        }
        return 0;
    }
    sub_1457da010(this, v1);
    this->f0x2a0_32 = 8;
    return 0;
}

void sub_1418f5fc0(struct class_1466a9750 *a1)
{
    uint64_t v1, v2;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = sub_140dff7a0(((struct s_140dff7a0_0 *)(((char *)((void *)a1)) + 624)));
    v2 = sub_1418f6010((uint32_t)v1);
    if ((uint32_t)v2 != 4) {
        if ((uint32_t)v2 == 6) {
            a1->f0xca_8 = a1->f0xca_8 | 2;
            v2 = 6;
        }
        sub_1457da010(a1, (uint32_t)v2);
    }
    sub_144ecf9b0(); return;
}

int32_t sub_1418f6010(uint32_t a1)
{
    return *(uint32_u *)(g_1466c80c4 + ((uint64_t)a1 << 2));
}

void sub_1418f6020(struct class_1466a9750 *a1)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t local_40[12];
    uint8_t local_30[32];

    v1 = a1->f0x10_64;
    *(uint8_t *)(((char *)(sub_145a529a0(a1->f0x268_32))) + 101) = 1;
    v2 = a1->f0x268_32;
    *(uint64_u *)local_40 = v1;
    *(ptr_u *)local_30 = local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_1449e1c70;
    *(ptr_u *)&local_30[16] = (void *)sub_1423b0af0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    *(uint32_u *)&local_40[8] = v2;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)));
    return;
}
