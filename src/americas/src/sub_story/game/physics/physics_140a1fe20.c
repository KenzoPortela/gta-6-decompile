#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140a1fe20.h"

void sub_140a1fe20(void *a1, void *a2, void *a3, uint32_t a4, uint32_t a5, uint32_t a6, uint8_t a7, uint32_t a8)
{
    uint32_t v1, v4, v6, v7, v9;
    uint8_t v2, v3, v5;
    bool v8;

    v1 = a8;
    v2 = a7;
    v3 = a6;
    v4 = a5;
    v5 = 1;
    if (v4 - 21 >= 8) {
        v6 = v4 - 48;
        if (v6 > 37 || !(((uint64_t)0x3000000001 >> ((uint64_t)v6 & 0x3f)) & 1)) {
            v5 = 0;
        }
    }
    v7 = *(uint32_u *)a2;
    if ((int32_t)v7 >= 0) {
        v8 = ((uint8_t)~(a4 >> (v3 & 0x1f)) & 7) != 0;
        if (v4 == 41 || v4 == 89 || (v8 | v5) != 0) {
            if (v7 > 127) {
                *(uint32_u *)a2 = 0xffffffff;
                return;
            }
            v9 = *(uint32_u *)a1 + 1;
            if (v9 > 3 || ((*(uint64_u *)(a3 + ((uint64_t)v9 << 3) + 80) == 0) | v2) != 0) {
                *(uint32_u *)a2 = 0xffffffff;
                return;
            }
            *(uint32_u *)a1 = v9;
            *(uint32_u *)a2 = 0xffffffff;
            return;
        }
    }
    if (__builtin_expect(!!(v1 < 255), 0)) {
        *(uint32_u *)a2 = 0xffffffff;
        return;
    }
    return;
}
