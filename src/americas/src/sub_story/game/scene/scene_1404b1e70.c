#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1404b1e70.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd3950.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"

int32_t class_14664ab30__vf4(uint64_t a1)
{
    uint64_t v1, v2;

    v1 = sub_14520d610();
    if (v1 == 0) {
        v2 = v1;
    } else {
        a1 = *(uint64_u *)(sub_144fd3950() + 80);
        v2 = sub_1404b1eb0(a1);
    }
    return (a1 & 0xffffffffffffff00) | ((v1 != 0) & (uint8_t)v2);
}

int8_t sub_1404b1eb0(struct s_1404b1eb0_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0x49_8;
}
