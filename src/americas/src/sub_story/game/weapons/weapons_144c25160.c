#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144c25160.h"

uint64_t sub_144c25160(uint32_t a1)
{
    uint64_t v1;

    if (__builtin_expect(!!(*(uint32_u *)&g_146dd95a8 != a1), 1)) {
        if (*(uint32_u *)&g_146dd95ac == a1) {
            return 4 + (uint64_t)&g_146dd95a8;
        }
        if (*(uint32_u *)&g_146dd95b0 == a1) {
            v1 = 8;
        } else if (*(uint32_u *)&g_146dd95b4 == a1) {
            v1 = 12;
        } else {
            if (*(uint32_u *)&g_146dd95b8 != a1) {
                return 0;
            }
            v1 = 16;
        }
    } else {
        v1 = 0;
    }
    return v1 + (uint64_t)&g_146dd95a8;
}
