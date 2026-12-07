#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14025f410.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/animation/animation_140471330.h"
#include "americas/src/sub_story/game/scene/scene_14094f5e0.h"
#include "americas/src/sub_story/game/animation/animation_1412bdf90.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/weapons/weapons_141508d70.h"
#include "americas/src/sub_story/game/weapons/weapons_1430ecc70.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/system/system_145122580.h"

uint64_t sub_14025f410(struct s_14025f410_0 *a1, uint8_t a2)
{
    uint64_t v1;
    struct s_14025f410_32 *v2;
    uint32_t v3, v5;
    struct s_14025f410_35 *v4;
    uint32_t local_3c;
    uint8_t local_38[32];

    v1 = sub_145122580(a1);
    if ((uint32_t)v1 != -1) {
        sub_141508d70(a1, 0xffffffff);
        sub_1412bdf90((uint32_t)v1);
    }
    if (a2 != 0) {
        v2 = (struct s_14025f410_32 *)sub_144eae890(a1->f0x4_32);
        if (v2 != NULL) {
            v3 = v2->f0x9c_32;
            if ((*(uint8_t *)(sub_144db6340(v3) + 1696) & 4) == 0) {
                if (*(uint8_t *)(sub_144f855e0(v3) + 480) == 12) {
                    v4 = *(ptr_u *)&g_14abbe8c8;
                    v5 = (uint32_t)(((uint64_t)v2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
                    local_3c = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
                    *(ptr_u *)local_38 = &local_3c;
                    *(ptr_u *)&local_38[8] = (void *)sub_1430eecd0;
                    *(ptr_u *)&local_38[16] = (void *)sub_1413b41f0;
                    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
                    sub_1402e5b80(4, local_38);
                }
            }
        }
    }
    sub_1430eebf0(a1);
    *(uint8_t *)local_38 = 0;
    sub_140471330(a1, local_38);
    a1->f0x19_8 = a1->f0x19_8 & 0xfe;
    return sub_14094fe30(a1);
}
