#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff69f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140ae34f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/text/PrecisionAimContext.h"
#include "americas/src/sub_story/game/renderer/renderer_141717190.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"

void sub_141ff69f0(void)
{
    struct s_1452dfd90_0 *v1;
    uint32_t v2, v3, v5;
    uint64_t v4, v7;
    void *v6;
    struct s_141ff69f0_32 *v8, *v9;

    if (*(uint64_u *)&g_14a951b70 != 0) {
        sub_140004b40(&g_14abbf350);
        v1 = *(ptr_u *)&g_14a951b70;
        if (v1 != NULL) {
            sub_1452dfd90(v1, &g_14a951b70);
        }
        *(uint64_u *)&g_14a951b70 = 0;
        sub_144d9dab0(&g_14abbf350);
    }
    *(uint32_u *)&g_14a951b24 = *(uint32_u *)&g_14abbef44;
    *(uint8_t *)&g_14a951b20 = 0;
    v2 = *(uint32_u *)&g_14a951bb0;
    v3 = *(uint32_u *)&g_14a951bb8;
    if (((v3 != 0) & (v2 != 0)) != 1) {
        *(uint32_u *)&g_14a951bb8 = 0;
        return;
    }
    v4 = 0;
    v5 = v3;
    do {
        v6 = *(ptr_u *)&g_14a951ba8;
        v7 = v4 << 3;
        v8 = *(ptr_u *)(v6 + v7);
        if (v8 == NULL) goto continue_b8;
        do {
            v9 = (struct s_141ff69f0_32 *)v8->f0x10_64;
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 24);
            v5 = v5 - 1;
            v8 = v9;
        } while (v8 != NULL);
        v6 = *(ptr_u *)&g_14a951ba8;
    continue_b8:
        *(uint64_u *)(v6 + v7) = 0;
        v4 = v4 + 1;
    } while (((v4 < v2) & (v5 != 0)) != 0);
    *(uint32_u *)&g_14a951bb8 = 0;
    return;
}
