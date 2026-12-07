#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145764840.h"
#include "americas/src/sub_story/game/renderer/renderer_1414c1780.h"
#include "americas/src/sub_story/game/network/network_1452db090.h"

void sub_145764840(struct class_1465ab260 *a1, uint64_t a2)
{
    if (a1->f0x1c0_32 == (uint32_t)a2) {
        sub_1452db2e0((void *)a1 + 456, 0);
        a2 = (uint32_t)a2;
    }
    if (a1->f0x1f0_32 == (uint32_t)a2) {
        sub_1452db2e0((void *)a1 + 504, 0);
        a2 = (uint32_t)a2;
    }
    if (a1->f0x220_32 == (uint32_t)a2) {
        sub_1452db2e0((void *)a1 + 552, 0);
        a2 = (uint32_t)a2;
    }
    if (a1->f0x250_32 == (uint32_t)a2) {
        sub_1452db2e0((void *)a1 + 600, 0);
        a2 = (uint32_t)a2;
    }
    if (__builtin_expect(!!(a1->f0x280_32 == (uint32_t)a2), 0)) {
        sub_1452db2e0((void *)a1 + 648, 0); return;
    }
    return;
}
