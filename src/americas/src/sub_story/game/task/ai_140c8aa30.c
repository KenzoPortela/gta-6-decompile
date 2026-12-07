#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140c8aa30.h"
#include "americas/src/sub_story/game/system/system_143b26130.h"

int32_t sub_140c8aa30(uint32_t a1, uint8_t a2)
{
    uint32_t v1;
    uint64_t v2, v3;

    if (a1 == 0) {
        v1 = 0;
    } else {
        v2 = sub_143b265d0();
        if (*(uint32_u *)&g_149df79f4 <= (uint16_t)v2) {
            v1 = 0;
        } else {
            v3 = *(uint64_u *)&g_149df79f8 + (uint64_t)(uint16_t)v2 * 12;
            *(uint32_u *)v3 = a1;
            *(uint8_t *)(v3 + 4) = a2;
            *(uint32_u *)(v3 + 8) = 0xffffffff;
            sub_143b26810(sub_143b26700(a1), (uint16_t)v2);
            sub_143b26860(*(uint32_u *)v3);
            v1 = ((uint32_t)*(uint16_u *)(v3 + 6) << 16) | (uint16_t)v2;
        }
    }
    return v1;
}
