#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143d53e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405ca140.h"

uint64_t sub_143d53e70(struct s_143d53e70_0 *a1, float a2)
{
    uint32_t v1, v2;
    float v3;

    if (*(uint8_t *)&g_14a4b9c38 == 1) {
        v1 = a1->f0x220_32;
        if ((v1 >> 21) & 1) {
            a1->f0x484_f32 = f32_min_x86(a2 + a1->f0x484_f32, 0.2f);
            v2 = v1;
            a1->f0x220_32 = v2 & 0xffdfffff;
            return (v2 >> 27) & 1;
        }
    }
    v3 = a1->f0x484_f32 - a2;
    a1->f0x484_f32 = v3;
    if (!(0.0f > v3)) {
        v2 = a1->f0x220_32;
        a1->f0x220_32 = v2 & 0xffdfffff;
        return (v2 >> 27) & 1;
    }
    a1->f0x484_32 = 0;
    v2 = a1->f0x220_32 & 0xf7ffffff;
    a1->f0x220_32 = v2 & 0xffdfffff;
    return (v2 >> 27) & 1;
}
