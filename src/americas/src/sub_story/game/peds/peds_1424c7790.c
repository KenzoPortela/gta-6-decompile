#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1424c7790.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aabe60.h"
#include "americas/src/sub_story/game/text/text_1424a1760.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1424c7790(struct s_1424c7790_0 *a1)
{
    struct s_1424a1760_0 *v1, *v2;

    if (a1->f0x12e0_64 != 0) {
        return;
    }
    v1 = (struct s_1424a1760_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 == NULL) {
        v2 = (struct s_1424a1760_0 *)a1->f0x12e0_64;
        if (v2 == NULL) {
            return;
        }
        a1->f0x12e0_64 = 0;
    } else {
        sub_1424c7820(v1);
        v2 = (struct s_1424a1760_0 *)a1->f0x12e0_64;
        if (v2 == v1) {
            v2 = v1;
        } else {
            a1->f0x12e0_64 = (uint64_t)v1;
            if (v2 == NULL) {
                return;
            }
        }
    }
    sub_1424a1760(v2);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 80); return;
}

struct s_1424c7820_0 *sub_1424c7820(struct s_1424c7820_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    a1->f0x48_16 = 0;
    return a1;
}
