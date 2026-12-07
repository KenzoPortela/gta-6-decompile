#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d60f30.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"

void *sub_142d60f30(uint32_t a1)
{
    struct s_142d60f30_32 *v1;
    uint32_t v2;
    struct s_142d60f30_33 *v3;

    v1 = *(ptr_u *)&g_147c325f0;
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0x8_32;
    if (v2 == 0) {
        return NULL;
    }
    v3 = *(ptr_u *)(v1->f0x0_64 + ((uint64_t)(a1 % v2) << 3));
    if (v3 == NULL) {
        return NULL;
    }
    while (v3->f0x0_32 != a1) {
        v3 = (struct s_142d60f30_33 *)v3->f0x10_64;
        if (v3 == NULL) {
            return NULL;
        }
    }
    return (void *)v3->f0x8_64;
}
