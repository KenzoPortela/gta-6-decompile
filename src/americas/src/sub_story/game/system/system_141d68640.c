#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141d68640.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/task/ai_140c450c0.h"
#include "americas/src/sub_story/game/network/network_141653800.h"
#include "americas/src/sub_story/3rdparty/tls/tls_1421591b3.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

uint64_t sub_141d68640(void *a1, struct s_14217eb66_0 *a2)
{
    struct s_1457d1ec0_0 *v1;
    int64_t v2;
    uint64_t v3, v4;
    struct s_1421762e7_0 *v5;

    sub_140004b40(&g_149a61fa0);
    if (*(uint8_t *)&g_149a62010 == 0) {
        v1 = (struct s_1457d1ec0_0 *)&g_146cb48e8;
        v2 = 5;
        v3 = 2030;
        v4 = 0x33c6cddf;
    } else {
        v5 = *(ptr_u *)a1;
        if (v5 != NULL) {
            sub_144d9dab0(&g_149a61fa0);
            return (uint64_t)v5;
        }
        if ((uint32_t)sub_1421772ad() != 1) {
            v1 = (struct s_1457d1ec0_0 *)&g_146cb48e8;
            v2 = 1;
            v3 = 2039;
            v4 = 0x3a21a0aa;
        } else {
            v5 = (struct s_1421762e7_0 *)sub_14217626c(sub_142176044(a2), a2);
            if (v5 != NULL) {
                sub_142177eac(v5);
                sub_1421762e7(v5, 1, 0);
                *(ptr_u *)a1 = v5;
                sub_144d9dab0(&g_149a61fa0);
                return (uint64_t)v5;
            }
            v1 = (struct s_1457d1ec0_0 *)&g_146cb48e8;
            v2 = 1;
            v3 = 2042;
            v4 = 0xdc35ba6f;
        }
    }
    sub_1457d1ec0(v1, v2, v3, v4);
    v5 = NULL;
    sub_144d9dab0(&g_149a61fa0);
    return (uint64_t)v5;
}
