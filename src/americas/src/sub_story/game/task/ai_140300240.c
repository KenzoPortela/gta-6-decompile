#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140300240.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/stats/stats_140330020.h"
#include "americas/src/sub_story/game/physics/physics_14082c960.h"
#include "americas/src/sub_story/game/renderer/renderer_14082d160.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/audio/audio_141a1fec0.h"
#include "americas/src/sub_story/game/system/system_143d438e0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/physics/physics_144f56f90.h"

int32_t sub_140300240(struct s_140300240_0 *a1)
{
    uint64_t rdi;
    void *v1, *v2, *v6, *v10;
    struct s_14082c970_0 *v3;
    uint64_t v4;
    uint32_t v5, v9;
    struct s_14082d160_0 *v7;
    struct s_140300240_32 *v8;
    uint32_t local_44;
    uint8_t local_40[32];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return 0;
    }
    if (*(uint8_t *)(v1 + 48) != 2) {
        return 0;
    }
    if ((a1->f0x4e9_8 & 0x20) == 0) {
        return 0;
    }
    v2 = v1 + 156;
    v3 = (struct s_14082c970_0 *)sub_141a1fec0(*(uint32_u *)v2);
    v4 = sub_14082c960(v3, v1, 11);
    v5 = (rdi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v4 == 0) {
        return v5;
    }
    v6 = *(ptr_u *)(v1 + 40);
    if (v6 != NULL) {
        v7 = (struct s_14082d160_0 *)sub_144f56f90(v6);
        if (v7 != NULL) {
            sub_14082d160(v7, v3);
            v8 = *(ptr_u *)&g_14abbe8c8;
            v9 = (uint32_t)(((uint64_t)v1 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
            local_44 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
            *(ptr_u *)local_40 = &local_44;
            *(ptr_u *)&local_40[8] = (void *)sub_143d438e0;
            *(ptr_u *)&local_40[16] = (void *)sub_1413b41f0;
            *(ptr_u *)&local_40[24] = (void *)sub_140004380;
            sub_1402e5b80(4, local_40);
        }
    }
    if (*(uint8_t *)(sub_144db6340(*(uint32_u *)v2) + 1791) == 1) {
        sub_140846470(v1);
    }
    if ((*(uint8_t *)(v1 + 149) & 1) == 0) {
        v10 = v1 + 148;
        *(uint8_t *)v10 = *(uint8_t *)v10 | 0x40;
    }
    a1->f0x4e9_8 = a1->f0x4e9_8 & 0x9f;
    return v5;
}
