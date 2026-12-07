#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a5e1e0.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/renderer/renderer_14127ac00.h"
#include "americas/src/sub_story/game/text/text_14153f2e0.h"
#include "americas/src/sub_story/game/system/system_14193cf40.h"
#include "americas/src/sub_story/game/system/system_14193d060.h"
#include "americas/src/sub_story/game/network/network_141a5e300.h"

void sub_141a5e1e0(uint32_t a1, uint32_t a2)
{
    struct s_141a5e1e0_32 *v1, *v2;
    struct s_141a5e1e0_33 *v3;
    void *v4;
    struct s_14127ac00_0 *v5;
    uint64_t v6, v7;
    uint16_t v8;
    uint32_t v9;
    uint32_t local_4c;
    uint8_t local_48[6];
    uint8_t local_40[6];
    uint8_t local_38[6];

    v1 = *(ptr_u *)&g_149e24970;
    sub_14193d060(local_48);
    v2 = ((uint8_t (*)(FD_ANYARGS))VCALL(&v1->f0x18_64, 2))((void *)v1 + 24, local_48)   != 0 ? v1 : NULL;
    v3 = (struct s_141a5e1e0_33 *)sub_141541500(v2->f0x4b8_64, v2->f0x4c0_16, a1);
    if (v3 == NULL) {
        return;
    }
    local_4c = a2;
    v4 = (void *)v3->f0x28_64;
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_14127ac00_0 *)VCALL(v4, 1)(v4, __noarg, a1);
    v6 = VCALL(v4, 2)(v4);
    v7 = VCALL(v4, 3)(v4);
    VCALL(v4, 4)(v4, local_48);
    if (v5 != NULL && v6 != 0 && (uint8_t)v7 != 255) {
        v8 = *(uint16_u *)&local_48[4];
        v9 = *(uint32_u *)local_48;
        *(uint32_u *)local_38 = 0;
        *(uint16_u *)&local_38[4] = 0xff00;
        *(uint32_u *)local_40 = v9;
        *(uint16_u *)&local_40[4] = v8;
        if ((uint32_t)sub_140592930(v5, v6, (uint32_t)v7, local_40, &local_4c, 4, 5, local_38) == 2) {
            sub_141a5e300(v3);
        }
    }
    return;
}
