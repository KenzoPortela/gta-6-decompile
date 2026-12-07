#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1436b3290.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/control/control_14006e5d0.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/renderer/renderer_14012ac20.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a7840.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/scene/scene_14052eac0.h"
#include "americas/src/sub_story/game/scene/scene_1409cc560.h"
#include "americas/src/sub_story/game/camera/camera_140b793c0.h"
#include "americas/src/sub_story/game/stats/stats_140d8aa30.h"
#include "americas/src/sub_story/game/camera/camera_141a289f0.h"
#include "americas/src/sub_story/game/streaming/streaming_143065af0.h"
#include "americas/src/sub_story/game/scene/scene_14308abd0.h"
#include "americas/src/sub_story/game/streaming/streaming_143695d40.h"
#include "americas/src/sub_story/game/camera/camera_1436b10d0.h"
#include "americas/src/sub_story/game/camera/camera_1436b3af0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b50.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/physics/physics_144fd7720.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"

int32_t class_1464b31e0__vf50(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;
    struct s_1436b3290_33 *v3;
    struct s_1436b3290_34 *v4;

    v1 = *(uint32_u *)(*(uint64_u *)a2 + 156);
    v2 = sub_1436b3390(v1);
    if ((uint32_t)v2 != 1) {
        return v2;
    }
    v3 = (struct s_1436b3290_33 *)sub_144f3e9a0(v1, 0, 0xffffffff);
    if (v3 == NULL) {
        v2 = 330;
    } else if ((uint8_t)sub_1409cca30(((struct class_146628a10 *)(v3->f0x1e0_64)), ((void *)(v3->f0x3f0_64))) == 0) {
        v2 = 449;
    } else if ((uint32_t)sub_1409cc9a0(v3) != 1) {
        v2 = 917;
    } else if ((uint8_t)sub_14306dc30(v3) == 0) {
        v2 = 918;
    } else {
        sub_144ec8b40();
        v4 = (struct s_1436b3290_34 *)sub_144ec8b50();
        v2 = (uint8_t)sub_14006e5d0(((struct s_1400262f0_0 *)(v4->f0x20_64)), v4->f0x28_16, 0xc2da7498) != 0 ? (uint32_t)850 : 1;
    }
    return v2;
}

int32_t class_1464b31e0__vf75(uint64_t a1, void *a2)
{
    uint64_t v1;

    v1 = sub_144ef6280(*(uint32_u *)(*(uint64_u *)a2 + 156));
    if (v1 != 0) {
        if ((*(uint8_t *)(v1 + 139) & 0x10) != 0 || (*(uint8_t *)(v1 + 279) & 0x10) != 0) {
            return 1;
        }
    }
    return 484;
}

int32_t sub_1436b3390(uint32_t a1)
{
    struct s_1436b3390_32 *v1;
    uint32_t v2, v4;
    struct s_1436b3390_33 *v3;

    v1 = (struct s_1436b3390_32 *)sub_144f3e9a0(a1, 0, 0xffffffff);
    if (v1 == NULL) {
        v2 = 330;
    } else {
        if ((uint8_t)sub_140d8aa30(v1, 0) != 0) {
            return 418;
        }
        if ((uint8_t)sub_14308bdf0(v1->f0xd0_32, v1->f0x518_64) != 0) {
            return 508;
        }
        v3 = (struct s_1436b3390_33 *)sub_1436b1f10(a1);
        if (v3 == NULL) {
            v2 = 331;
        } else {
            v4 = v3->f0x38_32;
            if ((v4 >> 20) & 1) {
                v2 = 418;
            } else if ((v4 >> 19) & 1) {
                v2 = 332;
            } else if (sub_144fd7720(a1, 0) != 0) {
                v2 = 68;
            } else {
                v2 = sub_1403a7840(a1, 0) == 0 ? (uint32_t)1 : 68;
            }
        }
    }
    return v2;
}

struct class_1464b2cc0 *class_1464b2cc0::ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3)
{
    ((struct class_146488ca0 *)((struct class_146488ca0 *)this))->ctor(0xcaff4c59, a2, a3);
    this->vt = ((struct class_1464b2cc0_vtbl *)((void *)&g_1464b2cc0));
    this->f0x980_64 = 0;
    this->f0x988_32 = 0x1ffff;
    this->f0x98c_8 = 0;
    this->f0x990_32 = 0;
    this->f0x994_16 = 0;
    return this;
}

int32_t class_1464b2cc0::vf50(void *a2)
{
    uint32_t v1, v4;
    uint64_t v2;
    struct s_1436b34b0_33 *v3;
    struct s_14501bf10_0 *v5;
    struct s_1436b34b0_34 *v6;

    v1 = *(uint32_u *)(*(uint64_u *)a2 + 156);
    v2 = sub_1436b3390(v1);
    if ((uint32_t)v2 != 1) {
        return v2;
    }
    v3 = (struct s_1436b34b0_33 *)sub_144f3e9a0(v1, 0, 0xffffffff);
    if (v3 == NULL) {
        v2 = 330;
    } else {
        if ((uint8_t)sub_1409cca30(((struct class_146628a10 *)(v3->f0x1e0_64)), ((void *)(v3->f0x3f0_64))) == 0) {
            v4 = v1;
        } else {
            if ((uint8_t)sub_140b79480(0) == 0) {
                return 408;
            }
            v4 = *(uint32_u *)(*(uint64_u *)a2 + 156);
        }
        v5 = (struct s_14501bf10_0 *)sub_144dd7540(v4);
        if (v5 != NULL) {
            if ((uint8_t)sub_14501bf10(v5) != 0) {
                return 594;
            }
        }
        sub_144ec8b40();
        v6 = (struct s_1436b34b0_34 *)sub_144ec8b50();
        if ((uint8_t)sub_14006e5d0(((struct s_1400262f0_0 *)(v6->f0x20_64)), v6->f0x28_16, 0xc2da7498) != 0) {
            if ((uint8_t)sub_1436b3af0(this->f0x24_32) == 0) {
                return 850;
            }
        }
        v2 = 1;
    }
    return v2;
}
