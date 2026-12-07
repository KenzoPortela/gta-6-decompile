#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7d5f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/physics/physics_144c89d60.h"
#include "americas/src/sub_story/game/frontend/frontend_144c89dd0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

void *class_1466ffd70::sub_145b7d5f0()
{
    void *v1;
    struct s_145b7d5f0_32 *v2;
    uint32_t v3, v7;
    struct s_145b7d5f0_33 *v4;
    uint64_t v5;
    struct s_1413141a0_2 *v6;
    struct s_145b7d5f0_34 *v8;
    uint32_t local_14;

    v1 = (void *)this->f0xc8_64;
    if (v1 != NULL) {
        return v1;
    }
    v2 = (struct s_145b7d5f0_32 *)this->f0x8_64;
    v3 = v2->f0x48_32;
    if (v3 != 0) {
        v4 = ((struct s_1401004e0_36 *)(*(ptr_u *)&g_14ab7f988));
        v5 = ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(v4->f0x8_64)), v4->f0x10_16, v3)));
        this->f0xc8_64 = v5;
        if (v5 != 0 && (int8_t)v2->f0x68_8 >= 0) {
            return (void *)this->f0xc8_64;
        }
    }
    v6 = (struct s_1413141a0_2 *)sub_145228e00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
    if (v6 != NULL) {
        sub_1413141a0(((struct s_140a34d00_32 *)(*(uint64_u *)&g_14ab7f988)), &local_14, v6);
        v7 = local_14;
        if (v7 != 0) {
            v8 = ((struct s_1401004e0_36 *)(*(ptr_u *)&g_14ab7f988));
            this->f0xc8_64 = ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(v8->f0x8_64)), v8->f0x10_16, v7)));
        }
    }
    return (void *)this->f0xc8_64;
}
