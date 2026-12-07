#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14238e550.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401035c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140b44d50.h"
#include "americas/src/sub_story/game/peds/peds_140d2ff80.h"

int8_t class_1461cc020__vf1(uint64_t a1, uint32_t a2)
{
    struct s_140d302c0_0 *v1;
    uint64_t v2, v4, v6;
    struct s_140d302c0_0 *v3;
    struct s_140d302c0_0 *v5;

    v1 = (struct s_140d302c0_0 *)sub_140b44d50(*(uint64_u *)&g_14a922bd8, 0xc0000002);
    if (v1 != NULL) {
        v2 = sub_140d302c0(v1, a2, &g_14abb6900, 0xa1212100);
        if (v2 != 0) {
            return 1;
        }
    }
    v3 = (struct s_140d302c0_0 *)sub_140b44d50(*(uint64_u *)&g_14a922bd8, 0xc0000003);
    if (v3 != NULL) {
        v4 = sub_140d302c0(v3, a2, &g_14abb6900, 0xa1212100);
        if (v4 != 0) {
            return 1;
        }
    }
    v5 = (struct s_140d302c0_0 *)sub_140b44d50(*(uint64_u *)&g_14a922bd8, 0xc0000004);
    if (v5 != NULL) {
        v6 = sub_140d302c0(v5, a2, &g_14abb6900, 0xa1212100);
        if (v6 != 0) {
            return 1;
        }
    }
    return 0;
}
