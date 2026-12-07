#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4e810.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bdce0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bde90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bdeb0.h"
#include "americas/src/sub_story/game/system/system_14034c3d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14527b310.h"

void sub_144f4e810(struct s_144f4e810_0 *a1, struct s_144f4e810_1 *a2)
{
    uint64_t v1, v2, v3;
    uint8_t v4, v6;
    uint16_t v5;

    v1 = a2->f0x250_64;
    v2 = 0;
    do {
        if (!((v1 >> (v2 & 0x3f)) & 1)) goto continue_b2;
        v3 = (uint64_t)a1 + v2 + 5400;
        v4 = *(uint8_t *)v3;
        *(uint8_t *)v3 = v4 - 1;
        if (__builtin_expect(!!(v4 == 1), 0)) {
            a1->f0x1698_64 = a1->f0x1698_64 & ~((uint64_t)1 << ((uint8_t)v2 & 0x3f));
        }
    continue_b2:
        v2 = v2 + 1;
    } while (v2 != 64);
    v5 = (uint16_t)sub_1400bde90(a2);
    v6 = *(uint8_t *)(sub_14527b310(a1->f0x140c_32) + 16);
    sub_1400bdeb0(v6, v5); return;
}
