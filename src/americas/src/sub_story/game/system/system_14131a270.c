#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14131a270.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/system/system_14193de10.h"
#include "americas/src/sub_story/game/system/system_144ec4dc0.h"

void sub_14131a270(struct s_14131a270_0 *a1, struct s_14006dc20_1 *a2)
{
    uint32_t v1;
    uint64_t v2;

    v1 = (uint32_t)a1->f0x10_16 & 0x1f80;
    if (__builtin_expect(!!(v1 != 2432), 0)) {
        if (v1 == 5632) {
            v2 = sub_144ec54f0(a1, a2);
        } else {
            v2 = sub_144ec54f0(a1, a2);
        }
    } else {
        v2 = sub_14193de10(a1, a2);
    }
    if ((uint8_t)v2 == 0) {
        __trap("bp");
    }
    sub_14131a2c0(a1->f0x30_64); return;
}

void sub_14131a2c0(struct s_14131a2c0_0 *a1)
{
    uint64_t v1;

    for (;;) {
        v1 = a1->f0x0_64;
        if (((uint32_t)v1 & 7) == 2) break;
        a1 = (struct s_14131a2c0_0 *)(v1 & 0xfffffffffffffff8);
        if (a1 == NULL) break;
    }
    a1->f0x10_8 = 1;
    return;
}
