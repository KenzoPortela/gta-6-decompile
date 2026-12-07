#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1441ace90.h"
#include "americas/src/sub_story/game/peds/peds_1441a8fb0.h"

uint64_t class_1465b26a0__vf15(uint64_t a1, uint32_t a2)
{
    int32_t v1, v3, v4, v5, v8;
    uint64_t v2, v6, v7;
    void *v9;

    v1 = *(uint32_u *)&g_1499feea0;
    if (v1 == 0) {
        v2 = 0;
        return v2 == 0 ? v2 : v2 + 4;
    }
    if (a2 == 0) {
        v2 = 0;
        return v2 == 0 ? v2 : v2 + 4;
    }
    v3 = v1 - 1;
    v4 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = *(uint64_u *)&g_1499feea8;
    v7 = ((v5 >> 16) ^ v5) & v3;
    v8 = *(uint32_u *)(v6 + (v7 << 3));
    if (((v8 == a2) | (v8 == 0)) == 0) {
        v9 = (void *)(v6 + 8);
        do {
            v7 = (uint32_t)(((uint64_t)v9 + (v7 << 3) - v6) >> 3) & v3;
            v8 = *(uint32_u *)(v6 + (v7 << 3));
        } while (((v8 != 0) & (v8 != a2)) != 0);
    }
    if (v8 != 0) {
        v2 = v6 + (v7 << 3);
        return v2 == 0 ? v2 : v2 + 4;
    }
    v2 = 0;
    return v2 == 0 ? v2 : v2 + 4;
}

int32_t sub_1441acf30(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v7, v9, v11;
    void *v5;
    uint64_t v6;
    uint8_t v8, v10;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(uint32_u *)&g_1499fee90;
    if (v1 == 0) {
        return 0;
    }
    v2 = v1 - 1;
    v3 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v6 = ((v4 >> 16) ^ v4) & v2;
    v5 = *(ptr_u *)&g_1499fee98;
    v7 = *(uint32_u *)(v5 + (v6 << 3));
    v8 = v7 != 0;
    if (__builtin_expect(!!(((v7 == a1) | (v7 == 0)) == 0), 0)) {
        for (;;) {
            v6 = (uint32_t)(((v6 << 3) + 8) >> 3) & v2;
            v9 = *(uint32_u *)(v5 + (v6 << 3));
            v10 = v9 != 0;
            v8 = v10;
            if ((v10 & (v9 != a1)) == 0) break;
        }
    }
    if (v8 == 0) {
        v11 = 0;
    } else {
        v11 = *(uint32_u *)(v5 + (v6 << 3) + 4);
    }
    return v11;
}
