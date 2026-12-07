#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140a556d0.h"
#include "americas/src/sub_story/game/script/script_1430fa220.h"

uint64_t sub_140a556d0(void)
{
    uint32_t v1, v3, v4, v5, v6, v7, v8;
    uint64_t v2, v9;

    v1 = *(uint32_u *)&g_14928ef9c;
    v2 = sub_1430fa220();
    if (__builtin_expect(!!((uint32_t)v2 < 5001), 0)) {
        v3 = 0;
        v4 = v1 + (v1 == 0);
        v5 = v4 - 1;
        v6 = v4 - (v3 < v5 ? v3 : v5);
        v7 = *(uint32_u *)&g_14a1e8ab8;
        v8 = v7 != 0 ? (v7 < v6 ? v7 : v6) : 1;
        return ((uint64_t)v8 & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)&g_14a1e8ab0 >= v8);
    }
    if (!((uint32_t)v2 < 0xafc9)) {
        v9 = ((uint32_t)v2 - 0xafc8) / 2500 + 2;
        v2 = 0xafc8;
    } else {
        if ((uint32_t)v2 < 0x3a99) {
            v3 = 1;
            v4 = v1 + (v1 == 0);
            v5 = v4 - 1;
            v6 = v4 - (v3 < v5 ? v3 : v5);
            v7 = *(uint32_u *)&g_14a1e8ab8;
            v8 = v7 != 0 ? (v7 < v6 ? v7 : v6) : 1;
            return ((uint64_t)v8 & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)&g_14a1e8ab0 >= v8);
        }
        v9 = 1;
    }
    v3 = ((((uint32_t)(uint16_t)((uint32_t)v2 - 0x3a98) >> 3) * 6711) >> 22) + v9 + 1;
    v4 = v1 + (v1 == 0);
    v5 = v4 - 1;
    v6 = v4 - (v3 < v5 ? v3 : v5);
    v7 = *(uint32_u *)&g_14a1e8ab8;
    v8 = v7 != 0 ? (v7 < v6 ? v7 : v6) : 1;
    return ((uint64_t)v8 & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)&g_14a1e8ab0 >= v8);
}
