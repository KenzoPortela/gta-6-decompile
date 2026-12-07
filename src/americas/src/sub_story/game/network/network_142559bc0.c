#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142559bc0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"

void *sub_142559bc0(uint32_t a1)
{
    struct s_142559bc0_32 *v1;
    uint64_t v2;

    v1 = (struct s_142559bc0_32 *)sub_144d9f7c0(a1);
    if (v1 == NULL) {
        return NULL;
    }
    if (v1->f0x6360_8 != 1) {
        v2 = v1->f0x2f00_64;
    } else {
        v2 = v1->f0x2f08_64;
    }
    if (v2 != 0) {
        return (void *)(v2 + 448);
    }
    return NULL;
}
