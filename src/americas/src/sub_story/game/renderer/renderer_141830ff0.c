#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141830ff0.h"
#include "americas/src/sub_story/game/scene/scene_14025f620.h"

uint64_t sub_141830ff0(struct s_141830ff0_0 *a1, struct s_141830ff0_1 *a2, uint8_t a3)
{
    uint64_t rax;
    uint8_t v1;
    uint64_t v2;

    v1 = (a2 == NULL) | (a3 ^ 1);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        a2->f0x24_32 = 0x3f800000;
        a2->f0x38_32 = 0x3f800000;
        a2->f0x4c_32 = 0x3f800000;
        a2->f0x10_32 = 0;
        a2->f0x65_8 = a2->f0x65_8 & 0xef;
        a2->f0x60_32 = a2->f0x60_32 + 1;
        v2 = 0x3f800000;
    } else {
        v2 = (rax & 0xffffffffffffff00) | v1;
    }
    a1->f0x115_8 = a1->f0x115_8 | 4;
    return v2;
}
