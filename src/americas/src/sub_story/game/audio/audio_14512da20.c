#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14512da20.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"

void sub_14512da20(struct s_14512da20_0 *a1)
{
    struct s_14512da20_32 *v1;
    uint32_t v2, v3;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return;
    }
    v1 = (struct s_14512da20_32 *)a1->f0x18_64;
    v2 = atomic_add32((uint64_t)&a1->f0x10_32, 0xffffffff);
    if (v2 == 1) {
        VCALL(a1, 0)(a1, 1);
    }
    if (v1 != NULL) {
        v3 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v1, 0)(v1, 1); return;
        }
    }
    return;
}
