#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141feec10.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"

int8_t sub_141feec10(uint32_t a1)
{
    struct s_141feec10_32 *v1;
    uint8_t v2;
    uint32_t v3, v4;

    v1 = (struct s_141feec10_32 *)sub_144ef6280(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = v1->f0x10_32;
        v2 = 1;
        if (((uint8_t)v3 & 0x20) == 0) {
            v4 = v1->f0x9c_32;
            if (((v3 & 0x80) | (v4 & 0x20)) == 0) {
                v2 = (uint8_t)v4 >> 7;
            }
        }
    }
    return v2;
}
