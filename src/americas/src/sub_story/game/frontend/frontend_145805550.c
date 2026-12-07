#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145805550.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6a410.h"

void sub_145805550(struct class_14619e740 *a1)
{
    void *v1;

    sub_1410da4a0(a1);
    v1 = (void *)a1->f0x1c0_64;
    if (__builtin_expect(!!(v1 == NULL || (a1->f0x250_8 & 1) == 0), 0)) {
        return;
    }
    sub_145805590(v1); return;
}

void sub_145805590(void *a1)
{
    sub_1458055a0(a1); return;
}

void sub_1458055a0(void *a1)
{
    sub_1458055b0(a1 + 16, 1); return;
}

void sub_1458055b0(struct s_1458055b0_0 *a1, uint8_t a2)
{
    if (__builtin_expect(!!(a2 == 0), 0)) {
        a1->f0x19a98_8 = 0;
        a1->f0x19a9a_8 = 0;
    } else if (a1->f0x19a9a_8 == 0 && a1->f0x19a98_8 == 0) {
        a1->f0x19a97_16 = 258;
        return;
    }
    return;
}
