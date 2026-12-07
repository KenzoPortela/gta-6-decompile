#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140f34380.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/system/system_14062ec60.h"
#include "americas/src/sub_story/game/control/control_1406f96b0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/peds/peds_141223540.h"
#include "americas/src/sub_story/game/network/network_141852e20.h"
#include "americas/src/sub_story/game/scene/scene_144db7b40.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/system/system_14521d610.h"
#include "americas/src/sub_story/game/physics/physics_145450f20.h"

int32_t class_146651560::vf168()
{
    uint32_t v1, v4;
    uint64_t v2, v6;
    uint8_t v3;
    void *v5;

    v1 = *(uint32_u *)(this->f0x10_64 + 156);
    v2 = sub_144db7b40(v1);
    v3 = (uint8_t)v2 ^ 1;
    v4 = ((uint64_t)(uint32_t)v2 & 0xffffffffffffff00) | v3;
    v5 = (void *)sub_141223540(v1, 1);
    if (v5 != NULL) {
        if ((uint8_t)sub_140f343f0(((struct class_1462e6510 *)(this->f0x10_64))) != 0) {
            v4 = 0;
        } else {
            v6 = sub_145450f20(v5, 3);
            v4 = (v6 & 0xffffffffffffff00) | (((uint32_t)v6 != 0) | v3);
        }
    }
    return v4;
}

int32_t sub_140f343f0(struct s_140f343f0_0 *a1)
{
    uint64_t rsi;
    struct s_140f343f0_32 *v1;
    uint32_t v2;
    uint64_t v3;
    uint8_t v4;
    struct s_140f343f0_33 *v5;

    v1 = (struct s_140f343f0_32 *)sub_14062ec60(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (*(uint32_u *)&g_14abbef40 <= v1->f0x1a0_32) {
        return v2;
    }
    v3 = ((uint64_t)(class_1462e6510__vf36((struct class_1462e6510 *)a1)));
    v4 = *(uint8_t *)(v3 + *(uint8_t *)&g_14a952378 + 192);
    if (v4 != 255) {
        v5 = ((struct s_1406f96b0_32 *)(*(ptr_u *)(v3 + ((uint64_t)v4 << 3) + 16)));
        if (v5 != NULL) {
            if ((uint8_t)sub_140f34460(((struct s_14521d610_0 *)(v5->f0x68_64))) != 0) {
                return v2;
            }
        }
    }
    return 0;
}

int8_t sub_140f34460(struct s_14521d610_0 *a1)
{
    uint8_t local_31;
    uint64_t local_30;
    uint8_t local_28[32];

    *(ptr_u *)local_28 = &local_30;
    *(ptr_u *)&local_28[8] = (void *)sub_141852e20;
    *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
    local_31 = 0;
    local_30 = (uint64_t)&local_31;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_14521d610(a1, ((struct s_140045f20_0 *)(local_28)));
    return local_31;
}
