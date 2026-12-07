#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1457f9590.h"
#include "americas/src/sub_story/game/network/network_141667c00.h"
#include "americas/src/sub_story/game/script/script_1457f95e0.h"

int8_t sub_1457f9590(struct class_1463c9130 *a1, uint16_t a2)
{
    uint64_t v1;
    uint8_t v2;

    if (a1->f0x348_64 == 0) {
        return 0;
    }
    v1 = sub_1457f95e0(a1->f0x410_32);
    if (v1 != 0 && (a2 >> 14) & 1) {
        v2 = 1;
        if ((a1->f0x4fc_8 & 0x20) == 0) {
            return v2;
        }
    }
    return 0;
}
