#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144c0f6e0.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/weapons/weapons_1417bb0c0.h"
#include "americas/src/sub_story/game/script/script_14196d2d0.h"
#include "americas/src/sub_story/game/script/script_141ade3c0.h"
#include "americas/src/sub_story/game/scene/scene_144859640.h"
#include "americas/src/sub_story/game/script/script_1448634d0.h"
#include "americas/src/sub_story/game/script/script_144c0f600.h"

int32_t sub_144c0f6e0(uint32_t a1)
{
    struct s_14485cc00_0 *v1;
    uint32_t v2, v3, v4, v5, v7;
    struct s_144c0f6e0_32 *v6;
    struct s_14485cca0_0 *v8;
    struct s_1417bb0c0_0 *v9;

    v1 = (struct s_14485cc00_0 *)sub_141ade3c0();
    v2 = *(uint32_u *)&g_14aa526b0;
    *(ptr_u *)&g_14aad3cf8 = v1;
    if (v2 != a1) {
        v3 = *(uint32_u *)&g_14aa526f8;
        if (v3 != a1) {
            v4 = *(uint32_u *)&g_14aa52740;
            if (v4 != a1) {
                v5 = *(uint32_u *)&g_14aa52788;
                if (v5 != a1) {
                    if (v2 == 0) {
                        v6 = (struct s_144c0f6e0_32 *)g_14aa526a0;
                        v7 = 0;
                    } else if (v3 == 0) {
                        v6 = (struct s_144c0f6e0_32 *)&g_14aa526e8;
                        v7 = 1;
                    } else if (v4 == 0) {
                        v6 = (struct s_144c0f6e0_32 *)&g_14aa52730;
                        v7 = 2;
                    } else {
                        if (v5 != 0) {
                            v8 = (struct s_14485cca0_0 *)&g_14aa527c0;
                            v7 = 0xffffffff;
                            sub_14485cca0(v8, a1, 0);
                            return v7;
                        }
                        v6 = (struct s_144c0f6e0_32 *)&g_14aa52778;
                        v7 = 3;
                    }
                    v6->f0x8_64 = (uint64_t)v1;
                    if (v1 != NULL) {
                        sub_14485cc00(v1, v6);
                    }
                    v8 = (void *)g_14aa526a0 + (uint64_t)v7 * 72;
                    sub_14485cca0(v8, a1, 0);
                    return v7;
                }
                v9 = (struct s_1417bb0c0_0 *)&g_14aa52778;
                v7 = 3;
            } else {
                v9 = (struct s_1417bb0c0_0 *)&g_14aa52730;
                v7 = 2;
            }
        } else {
            v9 = (struct s_1417bb0c0_0 *)&g_14aa526e8;
            v7 = 1;
        }
    } else {
        v9 = (struct s_1417bb0c0_0 *)g_14aa526a0;
        v7 = 0;
    }
    sub_1417bb0c0(v9);
    return v7;
}
