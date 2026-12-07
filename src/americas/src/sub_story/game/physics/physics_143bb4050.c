#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143bb4050.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/system/system_140305b90.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/physics/physics_143ba6b30.h"
#include "americas/src/sub_story/game/physics/physics_143bb4140.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/network/network_1455c4dd0.h"

void sub_143bb4050(struct s_143bb4050_0 *a1)
{
    struct s_143bb4050_32 *v1;
    uint32_t v2, v7;
    struct s_143ba6cb0_1 *v3;
    void *v4;
    uint8_t v5;
    struct s_143bb4050_33 *v6;
    uint32_t local_3c;
    uint8_t local_38[32];

    v1 = (struct s_143bb4050_32 *)a1->f0x410_64;
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144e37190(v2) == 0) {
        return;
    }
    if ((a1->f0x418_8 & 0x20) != 0) {
        v3 = (struct s_143ba6cb0_1 *)sub_144fdf400(v2);
        if (v3 != NULL) {
            if ((uint8_t)sub_1455c4dd0() != 0) {
                sub_143ba6cb0((void *)a1 + 16, v3, 0);
                v4 = (void *)a1 + 1053;
                v5 = 2;
                *(uint8_t *)v4 = (*(uint8_t *)v4 & 0xfd) | v5;
                return;
            }
        }
    }
    if ((a1->f0x41d_8 & 2) != 0) {
        v6 = *(ptr_u *)&g_14abb6918;
        v7 = (uint32_t)(((uint64_t)v1 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
        local_3c = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
        *(ptr_u *)local_38 = &local_3c;
        *(ptr_u *)&local_38[8] = (void *)sub_143bb4140;
        *(ptr_u *)&local_38[16] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        sub_1402e5b80(4, local_38);
        v4 = (void *)a1 + 1053;
        v5 = 0;
        *(uint8_t *)v4 = (*(uint8_t *)v4 & 0xfd) | v5;
        return;
    }
    v4 = (void *)a1 + 1053;
    v5 = 0;
    *(uint8_t *)v4 = (*(uint8_t *)v4 & 0xfd) | v5;
    return;
}
