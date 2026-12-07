#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143d56a90.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/scene/scene_1415999c0.h"

void sub_143d56a90(struct s_143d56a90_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x2c4_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x2c8_64;
        v3 = (uint64_t)v1 * 1344;
        do {
            VCALL(v2, 0)(v2, 0);
            v2 = ((char *)(v2)) + 1344;
            v3 = v3 - 1344;
        } while (v3 != 0);
    }
    a1->f0x2c4_32 = 0;
    a1->f0x2d4_32 = 0;
    a1->f0x2e4_32 = 0;
    a1->f0x2f2_8 = 0;
    a1->f0x2f0_16 = 0;
    ((struct class_146545940 *)((struct class_146545940 *)a1))->vf1(); return;
}
