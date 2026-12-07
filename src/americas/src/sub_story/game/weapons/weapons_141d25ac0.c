#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d25ac0.h"
#include "americas/src/sub_story/game/audio/audio_1413a7c20.h"

void *sub_141d25ac0(uint32_t a1)
{
    uint32_t v1, v3, v6, v10;
    uint64_t v2, v4, v5, v9;
    uint8_t v7;
    void *v8;

    if (a1 == 0 || *(uint32_u *)&g_14a9f6acc == 0) {
        return NULL;
    }
    v1 = *(uint32_u *)&g_14a9f6ac8;
    if (v1 == 0) {
        v2 = 0;
        return (void *)(v2 == 0 ? v2 : v2 + 8);
    }
    v3 = v1 - 1;
    v4 = *(uint64_u *)&g_14a9f6ad0;
    v5 = v3 & a1;
    v2 = v4 + (v5 << 5);
    v6 = *(uint32_u *)v2;
    v7 = v6 != 0;
    if (((v6 == a1) | (v6 == 0)) == 0) {
        v8 = (void *)(v4 + 32);
        do {
            v5 = (uint32_t)(((v5 << 5) + (uint64_t)v8 - v4) >> 5) & v3;
            v9 = v5 << 5;
            v2 = v4 + v9;
            v10 = *(uint32_u *)v2;
            v7 = v10 != 0;
            if (v10 == 0) {
                if (v7 != 0) {
                    return (void *)(v2 == 0 ? v2 : v2 + 8);
                }
                v2 = 0;
                return (void *)(v2 == 0 ? v2 : v2 + 8);
            }
        } while (v10 != a1);
    }
    if (v7 != 0) {
        return (void *)(v2 == 0 ? v2 : v2 + 8);
    }
    v2 = 0;
    return (void *)(v2 == 0 ? v2 : v2 + 8);
}
