#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1429e7c00.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/peds/peds_1412d8710.h"
#include "americas/src/sub_story/game/physics/physics_143e091c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/audio/audio_144eaa740.h"
#include "americas/src/sub_story/game/audio/audio_144eaa760.h"
#include "americas/src/sub_story/game/renderer/renderer_145350ed0.h"

void sub_1429e7c00(void)
{
    struct s_1429e7c00_32 *v1;
    uint32_t v2, v5;
    uint64_t v3;
    struct s_143e09610_0 *v4;
    uint32_t local_34;
    uint8_t local_30[12];
    uint64_t local_20;

    local_20 = (uint64_t)&g_149dd7bc8;
    sub_145350ed0(&local_20, local_30);
    v1 = *(ptr_u *)local_30;
    v2 = *(uint32_u *)&local_30[8];
    if (((v2 != -1) | (v1 != NULL)) != 1) {
        return;
    }
    v3 = v2;
    do {
        sub_144eaa740(v1->f0xc_32, v3, &local_34);
        v4 = *(ptr_u *)sub_144da24a0(&g_149dd7bc8, local_34);
        if (v4 != NULL) {
            sub_143e09610(v4);
        }
        sub_144eaa760(local_30);
        v1 = *(ptr_u *)local_30;
        v5 = *(uint32_u *)&local_30[8];
        v3 = v5;
    } while (((v5 != -1) | (v1 != NULL)) != 0);
    return;
}
