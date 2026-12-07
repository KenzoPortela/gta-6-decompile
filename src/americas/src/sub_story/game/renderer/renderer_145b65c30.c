#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b65c30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d81cb0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d81d60.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int8_t sub_145b65c30(void *a1, struct s_145b65c30_1 *a2, uint8_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct s_145b65c30_32 *v1;
    void *v2;
    uint64_t v3;
    uint8_t local_88[32];
    uint8_t local_68[32];
    uint8_t local_48[32];

    v1 = *(ptr_u *)&g_14abb6918;
    if ((uint8_t)sub_141d81cb0(*(uint32_u *)(v1->f0x0_64 + (a2->f0x8_32 & 0x1ffff) * v1->f0x8_32 + 156)) != 0) {
        v2 = (void *)a5;
        *(v256_u *)local_48 = *(v256_u *)a6;
        *(v256_u *)local_68 = *(v256_u *)v2;
        *(v256_u *)local_88 = *(v256_u *)a4;
        v3 = sub_141d81d60(a1, a2, a3, local_88, local_68, local_48);
        if ((uint8_t)v3 != 0) {
            return 1;
        }
        sub_140004b40(&g_1478a9848);
        *(float_u *)&g_1478a9840 = *(float_u *)&g_1478a9840 + 1.0f;
        sub_144d9dab0(&g_1478a9848);
    }
    return 0;
}
