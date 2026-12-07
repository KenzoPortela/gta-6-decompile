#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142076aa0.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/animation/animation_145218c30.h"
#include "americas/src/sub_story/game/scene/scene_1453f8b90.h"

uint64_t sub_142076aa0(struct class_146528920 *a1)
{
    uint32_t v1, v3;
    struct s_142076aa0_32 *v2;
    uint8_t v4;
    void *v5;

    v1 = a1->f0x308_32;
    v2 = (struct s_142076aa0_32 *)sub_1453f8b90(a1);
    if (v2 != NULL) {
        if (v2->f0x1e0_8 == 1) {
            if (((uint8_t)v1 & 1) != 0) {
                return   (uint64_t)v2;
            }
            a1->f0x308_32 = v1 | 1;
        } else {
            v3 = v2->f0x1e4_32;
            v4 = v3 != 0;
            if (((uint8_t)v1 & 1) == v4) {
                return   v3;
            }
            a1->f0x308_32 = ((uint32_t)((uint8_t)v1 ^ v4) & 1) ^ v1;
            if (v3 == 0) {
                v2 = (struct s_142076aa0_32 *)(a1->f0x8_64 & 0xfffffffffffffff0);
                v5 = (void *)v2 + 257;
                *(uint8_t *)v5 = *(uint8_t *)v5 | 0x20;
                return   (uint64_t)v2;
            }
        }
        return ((uint64_t (*)(FD_ANYARGS))sub_145218c30)(a1->f0x8_64 & 0xfffffffffffffff0);
    }
    if (((uint8_t)v1 & 1) == 0) {
        return   (uint64_t)v2;
    }
    a1->f0x308_32 = v1 & 0xfffffffe;
    v2 = (struct s_142076aa0_32 *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v5 = (void *)v2 + 257;
    *(uint8_t *)v5 = *(uint8_t *)v5 | 0x20;
    return   (uint64_t)v2;
}
