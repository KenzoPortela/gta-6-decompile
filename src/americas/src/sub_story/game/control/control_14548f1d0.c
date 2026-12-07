#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14548f1d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407ff670.h"
#include "americas/src/sub_story/game/system/system_140bd19d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452051f0.h"

void sub_14548f1d0(struct class_14633bb20 *a1)
{
    uint32_t v1, v2, v3;

    v1 = a1->f0x24_32;
    if (((uint8_t)v1 & 8) != 0) {
        v2 = 0xfffffff7;
    } else {
        if (((uint8_t)v1 & 0x10) == 0) {
            return;
        }
        v2 = 0xffffffef;
    }
    v3 = (v1 & 8) >> 3;
    sub_140bd19d0(sub_1452051f0(a1->f0x8_64), v3);
    a1->f0x24_32 = a1->f0x24_32 & v2;
    return;
}
