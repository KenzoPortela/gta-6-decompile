#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1432ed900.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/network/network_1401291e0.h"
#include "americas/src/sub_story/game/script/script_1401938d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14149e500.h"
#include "americas/src/sub_story/game/streaming/streaming_141729740.h"
#include "americas/src/sub_story/game/streaming/streaming_14333a350.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"

uint64_t sub_1432ed900(uint32_t a1, struct s_1432ed900_1 *a2)
{
    uint32_t v1;
    struct s_1432ed900_32 *v2;
    uint64_t v3;
    struct s_14149e500_0 *v4;
    uint32_t local_1c;

    if (a2 != NULL) {
        v1 = a2->f0x9c_32;
        v2 = (struct s_1432ed900_32 *)sub_144da6540(v1);
        if (v2 != NULL) {
            v3 = sub_140193b50(v2->f0xd08_64, v2->f0xd10_32, a1);
            if ((int32_t)v3 > -1) {
                return v3;
            }
        }
        v4 = (struct s_14149e500_0 *)sub_1450ab0d0(v1);
        if (v4 != NULL) {
            v3 = sub_14149e500(v4, a1, 0);
            return v3;
        }
    }
    sub_14333a350(&g_14abb6920, &local_1c, a1);
    v3 = sub_141729740(&g_14abb6920, a1, local_1c, 0);
    return v3;
}
