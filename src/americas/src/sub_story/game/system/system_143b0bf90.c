#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143b0bf90.h"
#include "americas/src/sub_story/game/system/system_143b0bfd0.h"

int8_t sub_143b0bf90(struct s_143b0bf90_0 *a1, uint8_t a2)
{
    int32_t v1;
    uint64_t v2;

    v1 = a1->f0x38_32;
    if (v1 > 4) {
        return 0;
    }
    v2 = sub_143b0bfd0(a1->f0x8_64);
    if ((uint8_t)v2 == 0) {
        if (v1 == 0) {
            a1->f0x38_32 = 1;
        }
        a1->f0x10_8 = a2;
        return 1;
    }
    return 0;
}
