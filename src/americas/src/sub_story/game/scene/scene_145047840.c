#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145047840.h"
#include "americas/src/sub_story/game/camera/camera_140b444b0.h"
#include "americas/src/sub_story/game/camera/camera_140b793c0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/scene/scene_145047900.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"

uint64_t class_1466496f0__vf4(void)
{
    uint64_t rbx;
    struct s_145047840_32 *v1;
    uint32_t v2, v5, v6, v8;
    uint8_t v3;
    uint64_t v4;
    struct s_145047840_35 *v7;
    void *v9;

    v1 = (struct s_145047840_32 *)sub_145047900();
    v2 = v1->f0x98_32;
    if (*(uint8_t *)(sub_145073c10() + 3054) == 1) {
        v3 = (uint8_t)sub_140b79480(0);
    } else {
        v3 = 0;
    }
    if (*(uint8_t *)(sub_145073c10() + 3055) == 1) {
        v4 = sub_140b444b0(0);
    } else {
        v4 = 0;
    }
    v5 = v1->f0xa0_32;
    v6 = v3 != 0 ? v5 : ((uint8_t)v4 != 0 ? v5 : v2);
    v7 = (struct s_145047840_35 *)sub_145073c10();
    v8 = (rbx & 0xffffffffffffff00) | 1;
    if (v7->f0xbf3_8 != 0) {
        return v8;
    }
    if (*(uint8_t *)(sub_145073c10() + 3055) == 1) {
        if (*(uint8_t *)(sub_145073c10() + 3060) != 0) {
            return v8;
        }
    }
    if (v1->f0xe9_8 == 1) {
        v9 = (void *)sub_144e76200();
        return VCALL(v9, 22)(v9);
    }
    return (uint32_t)((rbx & 0xffffffffffffff00) | (uint8_t)(v6 == 2));
}
