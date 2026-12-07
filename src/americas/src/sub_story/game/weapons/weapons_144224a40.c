#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144224a40.h"
#include "americas/src/sub_story/game/weapons/weapons_1436ca3c0.h"

void sub_144224a40(struct s_144224a40_0 *a1, void *a2)
{
    uint32_t v1, v2;

    v1 = a1->f0x98_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        if (a1->f0xd6_8 != 0) {
            v2 = 0;
        } else {
            v2 = ((a1->f0xde_8 | a1->f0xd3_8) & 1) != 0 ? (uint32_t)0 : 0x5d06671;
        }
    } else {
        if (v1 != 2) {
            v2 = 0;
            *(uint32_u *)a2 = v2;
            return;
        }
        if (a1->f0xd6_8 == 1) {
            if (__builtin_expect(!!(a1->f0xd3_8 == 0 && a1->f0xde_8 == 0 && a1->f0xa8_32 != 0), 1)) {
                v2 = 0;
                *(uint32_u *)a2 = v2;
                return;
            }
        }
        v2 = 0xa954340e;
    }
    *(uint32_u *)a2 = v2;
    return;
}
