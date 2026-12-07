#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144395650.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb9ac0.h"
#include "americas/src/sub_story/game/audio/audio_140ee75a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141eb9c20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/system/system_14591efb0.h"
#include "americas/src/sub_story/game/task/ai_145c12440.h"

void sub_144395650(uint64_t a1, struct s_144395660_0 *a2)
{
    sub_144395660(a2); return;
}

void sub_144395660(struct s_144395660_0 *a1)
{
    struct s_14591efb0_0 *v1;
    uint64_t v2, v5, v6;
    void *v3;
    uint32_t v4;

    v1 = *(ptr_u *)&g_149ab13a0;
    if (v1 != NULL) {
        sub_14591efb0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
    }
    *(uint64_u *)&g_149ab13a0 = 0;
    sub_145c12440(a1);
    sub_140cb9ac0((void *)a1 + 16);
    v2 = a1->f0x18_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x18_64 = 0;
    v3 = (void *)a1->f0x8_64;
    v4 = a1->f0x4_32;
    if (v4 != 0) {
        v5 = (uint64_t)v4 << 3;
        v6 = 0;
        do {
            sub_144fb0750(*(uint64_u *)(v3 + v6));
            v6 = v6 + 8;
        } while (v5 != v6);
        v3 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}
