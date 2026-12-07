#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140fee040.h"
#include "americas/src/sub_story/game/stats/stats_140470a60.h"
#include "americas/src/sub_story/game/script/script_1429dc070.h"
#include "americas/src/sub_story/game/script/script_1429dc0d0.h"
#include "americas/src/sub_story/game/script/script_1429dc130.h"

int32_t sub_140fee040(uint64_t a1)
{
    uint64_t rbx;
    uint64_t v1;
    uint32_t v2, v3, v4;

    v1 = sub_140470aa0();
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = *(uint32_u *)&g_1478b4868;
    if (v2 == 2) {
        v3 = (rbx & 0xffffffffffffff00) | *(uint8_t *)&g_1478b486c;
        v1 = sub_1429dc0d0(v3);
        if ((uint8_t)v1 != 0) {
            v4 = 3;
        } else {
            v1 = sub_1429dc070(v3);
            if ((uint8_t)v1 != 0) {
                return v1;
            }
            v4 = 4;
        }
    } else {
        if (v2 != 1) {
            return (uint64_t)v2;
        }
        v1 = sub_1429dc130((a1 & 0xffffffffffffff00) | *(uint8_t *)&g_1478b486c);
        v4 = 2;
    }
    *(uint32_u *)&g_1478b4868 = v4;
    return v1;
}
