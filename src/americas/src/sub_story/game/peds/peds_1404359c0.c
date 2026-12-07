#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1404359c0.h"
#include "americas/src/sub_story/game/peds/peds_140435aa0.h"
#include "americas/src/sub_story/game/peds/peds_140435af0.h"
#include "americas/src/sub_story/game/task/ai_145256ba0.h"

void sub_1404359c0(void)
{
    sub_1404359d0(); return;
}

void sub_1404359d0(void)
{
    sub_140435a00();
    sub_1452578f0(&g_149266ff0, &g_14a1ef298);
    sub_140435a20(1); return;
}

void sub_140435a00(void)
{
    sub_140435a20(0);
    *(uint32_u *)&g_149266ff4 = 0;
    return;
}

void sub_140435a20(uint8_t a1)
{
    int32_t v1;
    void *v2, *v5;
    uint64_t v3, v6;
    uint32_t v4, v7;

    v1 = *(uint32_u *)&g_149266ff4;
    if (a1 != 0) {
        if (v1 < 1) {
            return;
        }
        v2 = *(ptr_u *)&g_149266ff8;
        v3 = 0;
        do {
            v4 = *(uint32_u *)(v2 + (v3 << 3));
            if ((~v4 & 0x3fffff) != 0) {
                sub_140435af0(v4, 1);
                v2 = *(ptr_u *)&g_149266ff8;
            }
            v3 = v3 + 1;
        } while ((uint32_t)v1 != v3);
    } else {
        if (v1 < 1) {
            return;
        }
        v5 = *(ptr_u *)&g_149266ff8;
        v6 = 0;
        do {
            v7 = *(uint32_u *)(v5 + (v6 << 3));
            if ((~v7 & 0x3fffff) != 0) {
                sub_140435aa0(v7, 1);
                v5 = *(ptr_u *)&g_149266ff8;
            }
            v6 = v6 + 1;
        } while ((uint32_t)v1 != v6);
    }
    return;
}
