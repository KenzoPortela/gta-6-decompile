#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14588c900.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/streaming/streaming_1423f4a80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14588c900(uint64_t a1)
{
    uint32_t v1, v3;
    uint64_t v2;
    void *v4;

    if ((uint8_t)sub_14588c960(a1) == 0) {
        v1 = *(uint32_u *)&g_1475a4154;
        if (v1 != *(uint32_u *)&g_1475a4150) {
            v2 = v1;
        } else {
            v3 = v1 >> 1;
            ((void (*)(FD_ANYARGS))sub_14588c9a0)((v1 > 1 ? v3 : 1) + v1, (uint8_t)v3);
            v2 = *(uint32_u *)&g_1475a4154;
        }
        v4 = *(ptr_u *)&g_1475a4158;
        *(uint32_u *)&g_1475a4154 = v2 + 1;
        *(uint64_u *)(v4 + ((uint64_t)(uint32_t)v2 << 3)) = a1;
    }
    return;
}

int8_t sub_14588c960(uint64_t a1)
{
    void *v1, *v4;
    uint32_t v2;
    uint64_t v3;

    v1 = *(ptr_u *)&g_1475a4158;
    v2 = *(uint32_u *)&g_1475a4154;
    v3 = (uint64_t)v2 << 3;
    v4 = v1 + v3;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return v1 != v4;
    }
    do {
        if (*(uint64_u *)v1 == a1) {
            return v1 != v4;
        }
        v1 = v1 + 8;
        v3 = v3 - 8;
    } while (v3 != 0);
    return v4 != v4;
}

void sub_14588c9a0(uint32_t a1)
{
    void *v1, *v3;
    uint32_t v2;

    v1 = (void *)sub_144d9c140(8, (uint64_t)a1 << 3);
    v2 = *(uint32_u *)&g_1475a4154;
    v3 = *(ptr_u *)&g_1475a4158;
    if (v2 != 0) {
        memcpy(v1, v3, (uint64_t)v2 << 3);
    }
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    *(ptr_u *)&g_1475a4158 = v1;
    *(uint32_u *)&g_1475a4150 = a1;
    return;
}
