#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145438300.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/streaming/streaming_140966220.h"
#include "americas/src/sub_story/game/peds/peds_1409ae680.h"
#include "americas/src/sub_story/game/script/script_140c281e0.h"
#include "americas/src/sub_story/game/physics/physics_141fdef90.h"
#include "americas/src/sub_story/game/audio/audio_142e201d0.h"
#include "americas/src/sub_story/game/script/script_1453c5a70.h"

void sub_145438300(void)
{
    uint32_t v1, v3, v5, v10, v11;
    uint64_t v2, v4, v6, v8, v12;
    void *v7, *v13;
    struct s_145438300_32 *v9;

    if ((uint8_t)sub_1409ae680() == 0) {
        return;
    }
    *(uint32_u *)&g_14a024224 = *(uint32_u *)&g_14abbef44;
    *(uint32_u *)&g_14a021134 = 0;
    v1 = *(uint32_u *)&g_14a020ec4;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = *(uint64_u *)&g_14a020ec8 + v2 * 48;
        v5 = *(uint32_u *)(v4 + 28);
        if ((uint8_t)sub_1453c5af0(*(uint64_u *)(v4 + 8), v5) == 0 || v5 == 0) goto continue_b4;
        v6 = (uint64_t)v5 << 3;
        v7 = *(ptr_u *)(v4 + 32);
        v8 = 0;
        do {
            v9 = *(ptr_u *)(v7 + v8);
            if ((uint8_t)sub_1453c5c10(v9) == 0) goto continue_b9;
            v10 = *(uint32_u *)&g_14a021134;
            if (v10 == *(uint32_u *)&g_14a021130) {
                v11 = v10 >> 1;
                ((void (*)(FD_ANYARGS))sub_142e20500)((v10 > 1 ? v11 : 1) + v10, (uint8_t)v11);
                v12 = *(uint32_u *)&g_14a021134;
            } else {
                v12 = v10;
            }
            v13 = *(ptr_u *)&g_14a021138;
            *(uint32_u *)&g_14a021134 = v12 + 1;
            *(uint64_u *)(v13 + ((uint64_t)(uint32_t)v12 << 3)) = v9->f0x18_64;
        continue_b9:
            v8 = v8 + 8;
        } while (v6 != v8);
        v3 = *(uint32_u *)&g_14a020ec4;
    continue_b4:
        v2 = v2 + 1;
    } while (v2 < v3);
    return;
}
