#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144863340.h"

uint64_t sub_144863340(struct s_144863340_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v5, v6, v7, v8;
    uint64_t v3;

    v1 = a1->f0x30_32;
    if (v1 != a2) {
        if (v1 == 0) {
            return 0;
        }
        v2 = a1->f0x38_32;
        if (__builtin_expect(!!(v2 == a2), 0)) {
            v3 = 1;
        L_b16:
            return (uint64_t)&a1->f0x30_32 + (v3 << 3);
        }
        if (v2 == 0) {
            return 0;
        }
        v4 = a1->f0x40_32;
        if (v4 == a2) {
            v3 = 2;
            return (uint64_t)&a1->f0x30_32 + (v3 << 3);
        }
        if (v4 == 0) {
            return 0;
        }
        v5 = a1->f0x48_32;
        if (v5 == a2) {
            v3 = 3;
            return (uint64_t)&a1->f0x30_32 + (v3 << 3);
        }
        if (v5 == 0) {
            return 0;
        }
        v6 = a1->f0x50_32;
        if (v6 == a2) {
            v3 = 4;
            return (uint64_t)&a1->f0x30_32 + (v3 << 3);
        }
        if (v6 == 0) {
            return 0;
        }
        v7 = a1->f0x58_32;
        if (v7 == a2) {
            v3 = 5;
            return (uint64_t)&a1->f0x30_32 + (v3 << 3);
        }
        if (v7 != 0) {
            v8 = a1->f0x60_32;
            if (v8 == a2) {
                v3 = 6;
                return (uint64_t)&a1->f0x30_32 + (v3 << 3);
            }
            if (v8 == 0) {
                return 0;
            }
            if (a1->f0x68_32 == a2) {
                v3 = 7;
                goto L_b16;
            }
            return 0;
        }
        return 0;
    }
    v3 = 0;
    return (uint64_t)&a1->f0x30_32 + (v3 << 3);
}
