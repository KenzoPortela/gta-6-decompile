#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145d28ea0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"

uint64_t sub_145d28ea0(struct class_1463c0050 *a1, uint8_t a2)
{
    struct s_145d28ea0_32 *v1;

    v1 = (struct s_145d28ea0_32 *)a1->f0x530_64;
    if ((uint8_t)(((uint32_t)(uint64_t)v1 >> 24) & 1) != a2) {
        v1 = (struct s_145d28ea0_32 *)((uint64_t)v1 & 0xfffffffffeffffff);
        a1->f0x530_64 = ((uint32_t)a2 << 24) | (uint64_t)v1;
    }
    if (a2 != 0) {
        v1 = (struct s_145d28ea0_32 *)sub_140dcee40(a1->f0x10_64, a1->f0x2d8_32);
        if (v1 != NULL) {
            v1->f0x9_8 = v1->f0x9_8 | 0x10;
        }
    }
    return (uint64_t)v1;
}
