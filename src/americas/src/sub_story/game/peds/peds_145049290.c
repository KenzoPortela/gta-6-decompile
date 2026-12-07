#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145049290.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/network/network_1455c3b10.h"

void sub_145049290(struct s_145049290_0 *a1)
{
    void *v1, *v4, *v5, *v9;
    uint32_t v2, v6, v7;
    uint64_t v3, v8;
    int64_t v10;
    struct s_145049290_32 *v11;
    uint8_t local_48[12];

    v1 = (void *)a1->f0x98_64;
    if (v1 != NULL) {
        v2 = *(uint32_u *)&g_14abce29c;
        v3 = 0;
        do {
            v4 = v1 + v3 * 48;
            v5 = v4 + 4;
            v6 = *(uint32_u *)v5;
            if (v6 == -1 || (int32_t)(v2 - v6) <= 2) goto continue_b4;
            *(uint64_u *)local_48 = 0;
            v7 = *(uint32_u *)v4;
            if (v7 != -1) {
                if ((uint8_t)sub_1455c3b10(v7, local_48) != 0) {
                    v8 = *(uint64_u *)local_48;
                    *(uint32_u *)v5 = 0xffffffff;
                    if (v8 < 17) goto continue_b4;
                    if ((int32_t)a1->f0x58_32 < 1) goto continue_b4;
                    v9 = v4 + 16;
                    v10 = 0;
                    do {
                        ((fn_t)*(uint64_u *)((void *)a1 + (v10 << 3) + 24))(v9);
                        v10 = v10 + 1;
                    } while (v10 < (int32_t)a1->f0x58_32);
                    goto continue_b4;
                }
            }
            *(uint32_u *)v5 = 0xffffffff;
        continue_b4:
            v3 = v3 + 1;
        } while (v3 != 12);
    }
    v11 = *(ptr_u *)&g_14ab56e38;
    if (v11 != NULL) {
        sub_1406e5a30(sub_144e63d10(v11->f0x9c_32) + 1600, local_48);
        *(uint32_u *)(a1->f0x90_64 + 0x8084) = *(uint32_u *)&local_48[8];
    }
    return;
}
