#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141cfc4a0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14047ec40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141cfc4a0(struct s_141cfc4a0_0 *a1)
{
    uint32_t v1;
    void *v2, *v3;
    uint64_t v4;

    if ((void *)a1 == &g_147451170) {
        return;
    }
    *(uint32_u *)&g_147451174 = 0;
    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = *(ptr_u *)&g_147451178;
    v4 = (uint64_t)v1 << 2;
    if (*(uint32_u *)&g_147451170 < v1) {
        if (v3 != NULL) {
            sub_144d9c130(v3);
        }
        *(uint64_u *)&g_147451178 = 0;
        *(uint32_u *)&g_147451170 = 0;
        v3 = (void *)sub_144d9c140(4, v4);
        *(ptr_u *)&g_147451178 = v3;
        if (v3 == NULL) {
            __trap("bp");
        }
        *(uint32_u *)&g_147451170 = v1;
    }
    memcpy(v3, v2, v4);
    *(uint32_u *)&g_147451174 = v1;
    return;
}
