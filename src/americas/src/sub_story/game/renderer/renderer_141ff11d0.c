#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff11d0.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/renderer/renderer_14150e0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a8b1f0.h"

void sub_141ff11d0(struct class_1463bf710 *a1)
{
    struct s_141ff11d0_32 *v1;
    uint16_t v2;

    if ((a1->f0xd0_32 & 0x1fc0000) != 0x180000) {
        return;
    }
    v1 = (struct s_141ff11d0_32 *)sub_141a8b6b0(a1->f0x10_64, a1->f0x424_32);
    if (v1 != NULL) {
        a1->f0x150_16 = v1->f0x8_16;
        if ((v1->f0xc_8 & 2) != 0) {
            v2 = a1->f0x148_16;
            if (__builtin_expect(!!(((uint8_t)v2 & 4) == 0), 0)) {
                a1->f0x148_16 = (uint32_t)v2 | 4;
            }
        }
    }
    return;
}
