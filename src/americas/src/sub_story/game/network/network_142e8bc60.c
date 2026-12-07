#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142e8bc60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/control/control_1408d06b0.h"
#include "americas/src/sub_story/game/control/control_141aadb90.h"
#include "americas/src/sub_story/game/network/network_142e8bcc0.h"

void sub_142e8bc60(struct s_142e8bc60_0 *a1, struct s_142e8bc60_1 *a2)
{
    uint32_t v1, v2;
    void *v3;

    v1 = a1->f0xb4_32;
    if (__builtin_expect(!!(v1 == a1->f0xb0_32), 0)) {
        return;
    }
    v2 = *(uint32_u *)&g_14abbef40;
    v3 = (void *)a1->f0xb8_64;
    a1->f0xb4_32 = v1 + 1;
    if (v3 != NULL) {
        sub_142e8bcc0(v3 + ((uint64_t)v1 << 4), a2, v2);
    }
    sub_141aadb90(a2->f0x8_64); return;
}
