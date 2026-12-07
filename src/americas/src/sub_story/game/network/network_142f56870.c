#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142f56870.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/system/system_140f36b30.h"
#include "americas/src/sub_story/game/network/network_141636520.h"
#include "americas/src/sub_story/game/renderer/renderer_142f39b80.h"

void sub_142f56870(struct s_142f56870_0 *a1)
{
    void *v1;
    struct s_142f56870_32 *v2;

    if (a1->f0x31_8 == 0) {
        v1 = (void *)sub_140f371e0(a1->f0x20_32);
        v2 = (struct s_142f56870_32 *)sub_141637000(a1->f0x10_32);
        if (((v2 == NULL) | (v1 == NULL)) == 0) {
            sub_142f42710(v1, (__clobbered_rdx & 0xffffffffffffff00) | v2->f0xfa_8);
        }
        a1->f0x31_8 = 1;
    }
    return;
}
