#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145b551d0.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"

int32_t sub_145b551d0(struct class_146627820 *a1)
{
    return sub_145b551e0((void *)a1 + 0x2770);
}

int32_t sub_145b551e0(void *a1)
{
    void *v1, *v2;
    uint32_t v3;

    v1 = a1 + 4;
    if (__builtin_expect(!!(sub_144da31b0(v1) != 0 && (*(uint8_t *)(a1 + 1125) & 1) == 0), 0)) {
        if ((*(uint8_t *)(sub_144da31b0(v1) + 254) & 3) == 2) {
            return 0;
        }
    }
    v2 = a1 + 1140;
    if (sub_144da31b0(v2) == 0) {
        return 0xffffffff;
    }
    if (__builtin_expect(!!((*(uint8_t *)(a1 + 2261) & 1) == 0), 0)) {
        v3 = ((uint64_t)((*(uint8_t *)(sub_144da31b0(v2) + 254) & 3) == 2) << 1) - 1;
    } else {
        v3 = 0xffffffff;
    }
    return v3;
}
