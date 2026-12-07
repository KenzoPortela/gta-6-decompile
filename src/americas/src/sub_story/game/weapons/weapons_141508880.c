#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141508880.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/weapons/weapons_141508900.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"

int8_t sub_141508880(struct s_141508880_0 *a1)
{
    uint8_t v1;
    uint32_t v2;
    void *v3;

    v1 = *(uint8_t *)(sub_144e371c0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)) + 99) & 2;
    if (v1 == 0) {
        return v1 == 0;
    }
    if (a1->f0x186c_8 == 1) {
        v2 = a1->f0x1868_32;
        v3 = (void *)a1 + 4256;
        if (v2 == 0) {
            sub_140a23300(v3, 2);
        } else {
            sub_141508900(v3, v2, 2, 0, 0);
        }
    }
    a1->f0x1868_32 = 0;
    a1->f0x186c_8 = 0;
    return v1 == 0;
}
