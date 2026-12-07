#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ac2b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"

int8_t sub_1455ac2b0(struct s_1455ac2b0_0 *a1)
{
    uint16_t v1;

    if (__builtin_expect(!!((uint16_t)((uint32_t)a1->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8), 0)) {
        return 1;
    }
    v1 = a1->f0xe_16;
    if (v1 != 256) {
        if (((uint32_t)v1 & 0x200) == 0) {
            return 0;
        }
    }
    return (uint8_t)(((a1->f0x10_8 >> 3) & 3) - 1) < 2;
}
