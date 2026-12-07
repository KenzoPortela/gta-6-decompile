#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141626650.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141626650(uint64_t a1)
{
    sub_141626660(*(uint64_u *)&g_14a9b3e18, a1); return;
}

void sub_141626660(struct s_141626660_0 *a1, uint64_t a2)
{
    uint32_t v1;
    void *v2;
    struct s_141626660_32 *v3, *v4;

    v1 = a1->f0x7be8_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)(a1->f0x7be0_64 + ((a2 % v1) << 3));
    v3 = *(ptr_u *)v2;
    if (v3 == NULL) {
        return;
    }
    if (v3->f0x0_64 != a2) {
        for (;;) {
            v4 = (struct s_141626660_32 *)v3->f0x10_64;
            if (v4 == NULL) {
                return;
            }
            if (v4->f0x0_64 != a2) {
                v3 = v4;
            } else {
                break;
            }
        }
        v2 = (void *)v3 + 16;
        v3 = v4;
    }
    *(uint64_u *)v2 = v3->f0x10_64;
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 24);
    a1->f0x7bf0_32 = a1->f0x7bf0_32 - 1;
    return;
}
