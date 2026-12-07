#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1417bb0f0.h"
#include "americas/src/sub_story/game/peds/peds_1413a8250.h"
#include "americas/src/sub_story/game/text/text_14170f350.h"
#include "americas/src/sub_story/game/weapons/weapons_1417bb140.h"

int8_t sub_1417bb0f0(struct class_1466605f0 *a1, struct s_14170f600_0 *a2)
{
    uint64_t v1;
    uint8_t v2;

    for (;;) {
        a1 = (struct class_1466605f0 *)a1->f0x18_64;
        if (a1 != NULL) goto continue_1417bb106;
        return 0;
    continue_1417bb106:
        if ((a1->f0xd0_32 & 0x7ff) == 137) {
            if ((uint8_t)sub_1417bb140(a2) != 0) {
                v1 = sub_14170f600(a2);
                v2 = (uint8_t)v1 ^ 1;
                break;
            }
            return 0;
        }
    }
    return v2;
}
