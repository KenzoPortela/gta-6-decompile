#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b65b90.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/weapons/weapons_141d81d60.h"
#include "americas/src/sub_story/game/renderer/renderer_145b65c30.h"

void sub_145b65b90(void *a1, struct s_145b65c30_1 *a2, void *a3, struct s_145b65b90_3 *a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_68[32];
    uint8_t local_48[32];
    uint8_t local_28[32];

    *(v256_u *)local_28 = *(v256_u *)a5;
    *(v256_u *)local_48 = *(v256_u *)a4;
    *(v256_u *)local_68 = *(v256_u *)a3;
    if ((uint8_t)sub_145b65c30(a1, a2, 2, local_68, local_48, local_28) != 0) {
        return;
    }
    v1 = a4->f0x8_64;
    if (v1 != 0) {
        v2 = a4->f0x0_64;
        if (v2 == 0) {
            ((fn_t)v1)(0xffffffff); return;
        }
        ((fn_t)v1)(v2, 0xffffffff); return;
    }
    return;
}
