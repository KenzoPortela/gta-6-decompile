#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145350de0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb2500.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9ed60.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/audio/audio_144eaa740.h"
#include "americas/src/sub_story/game/audio/audio_144eaa760.h"
#include "americas/src/sub_story/game/renderer/renderer_145350ed0.h"

void sub_145350de0(void)
{
    struct s_145350de0_32 *v1;
    uint32_t v2, v4, v7, v8;
    uint64_t v3, v5;
    struct s_145350de0_33 *v6;
    uint8_t v9;
    uint32_t local_3c;
    uint8_t local_38[12];
    uint64_t local_28;

    local_28 = (uint64_t)&g_147bba998;
    sub_145350ed0(&local_28, local_38);
    v1 = *(ptr_u *)local_38;
    v2 = *(uint32_u *)&local_38[8];
    if (((v2 != -1) | (v1 != NULL)) != 1) {
        return;
    }
    v3 = v2;
    do {
        sub_144eaa740(v1->f0xc_32, v3, &local_3c);
        v4 = local_3c;
        v5 = sub_144da24a0(&g_147bba998, v4);
        if (v5 != 0) {
            v6 = *(ptr_u *)v5;
            if (v6 != NULL && (((~v4 & 0x3fffff) == 0) | ((int32_t)v6->f0x18_32 < 1)) == 0) {
                sub_144d9ed60(*(uint32_u *)&g_147bba9a0, v4);
            }
        }
        sub_144eaa760(local_38);
        v7 = *(uint32_u *)&local_38[8];
        v1 = *(ptr_u *)local_38;
        v8 = (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)(v7 != -1);
        if (v1 == NULL) {
            v9 = v8;
        } else {
            v9 = 1;
        }
        v3 = v7;
    } while (v9 != 0);
    return;
}
