#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145765870.h"
#include "americas/src/sub_story/game/task/ai_140153750.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/streaming/streaming_14065fe80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145765870(struct s_145765870_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2;
    struct s_145765870_32 *v3, *v4;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)(a1->f0x0_64 + ((uint64_t)(a2 % v1) << 3));
    v3 = *(ptr_u *)v2;
    if (v3 == NULL) {
        return;
    }
    if (v3->f0x0_32 != a2) {
        for (;;) {
            v4 = (struct s_145765870_32 *)v3->f0x18_64;
            if (v4 == NULL) {
                return;
            }
            if (v4->f0x0_32 != a2) {
                v3 = v4;
            } else {
                break;
            }
        }
        v2 = (void *)v3 + 24;
        v3 = v4;
    }
    *(uint64_u *)v2 = v3->f0x18_64;
    v3->f0x8_64 = (uint64_t)&g_146529318;
    sub_14065fe80((void *)v3 + 16);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 32);
    a1->f0x10_32 = a1->f0x10_32 - 1;
    return;
}
