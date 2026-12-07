#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140fa1010.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/streaming/streaming_143076740.h"

void sub_140fa1010(struct class_1463c0050 *a1)
{
    uint32_t v1;
    struct s_140fa1010_32 *v2;
    uint16_t v3;

    if ((a1->f0xd0_32 & 0x1fc0000) != 0x80000) {
        return;
    }
    v1 = a1->f0x2d8_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_140fa1010_32 *)sub_140dcee40(a1->f0x10_64, v1);
    if (v2 != NULL) {
        v3 = v2->f0x4_16;
        a1->f0x538_16 = v3;
        if (__builtin_expect(!!(((uint8_t)v3 & 0x20) != 0), 0)) {
            sub_14307b610(a1);
        }
        sub_140fa1080(a1, v2->f0x48_32, v2->f0x4c_8);
        v2->f0x48_32 = 0xffffffff;
        v2->f0x4c_8 = 0;
    }
    return;
}

void sub_140fa1080(struct class_1463c0050 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1;

    a1->f0x244_32 = a2;
    if (a2 == -1) {
        return;
    }
    a1->f0x230_32 = 0;
    if (a3 != 0) {
        v1 = a1->f0x530_64;
        if (((uint32_t)v1 & 0x21000) != 0x20000) {
            a1->f0x530_64 = (~(uint32_t)v1 & 0x20000) | (v1 & 0xffffffffffffefff);
        }
        a1->f0x24c_32 = a2;
        a1->f0x250_32 = a2;
    }
    return;
}
