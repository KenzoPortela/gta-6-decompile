#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14293fae0.h"
#include "americas/src/sub_story/game/task/ai_142644740.h"
#include "americas/src/sub_story/game/script/script_14288f2d0.h"
#include "americas/src/sub_story/game/script/script_142940540.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_145cae330.h"

void sub_14293fae0(void)
{
    uint16_t v1;
    struct s_14293fae0_32 *v2, *v4;
    uint64_t v3, v5;

    sub_145cae330(&g_14a9ec4b0);
    sub_145cae330(&g_14a9ec3d0);
    sub_145cae330(&g_14a9ec2f0);
    sub_145cae330(&g_14a9ec210);
    sub_145cae330(&g_14a9ec130);
    sub_145cae330(&g_14a9ec050);
    sub_145cae330(&g_14a9ebf70);
    sub_145cae330(&g_14a9ebe90);
    sub_145cae330(&g_14a9ebdb0);
    sub_145cae330(&g_14a9ebcd0);
    sub_145cae330(&g_14a9ebbf0);
    sub_145cae330(&g_14a9ebb10);
    sub_145cae330(&g_14a9eba30);
    sub_145cae330(&g_14a9eb950);
    sub_145cae330(&g_14a9eb870);
    sub_145cae330(&g_14a9eb790);
    sub_145cae330(&g_14a9eb6b0);
    sub_145cae330(&g_14a9eb5d0);
    sub_145cae330(&g_14a9eb4f0);
    sub_145cae330(&g_14a9eb410);
    sub_145cae330(&g_14a9eb330);
    sub_145cae330(&g_14a9eb250);
    sub_145cae330(&g_14a9eb170);
    sub_145cae330(&g_14a9eb090);
    sub_145cae330(&g_14a9eafb0);
    sub_145cae330(&g_14a9eaed0);
    sub_145cae330(&g_14a9eadf0);
    sub_145cae330(&g_14a9ead10);
    sub_145cae330(&g_14a9eac30);
    sub_145cae330(&g_14a9eab50);
    sub_145cae330(&g_14a9eaa70);
    sub_145cae330(&g_14a9ea990);
    sub_145cae330(&g_14a9ea8b0);
    sub_145cae330(&g_14a9ea7d0);
    sub_145cae330(&g_14a9ea6f0);
    sub_145cae330(&g_14a9ea610);
    sub_145cae330(&g_14a9ea530);
    sub_145cae330(&g_14a9ea450);
    sub_145cae330(&g_14a9ea370);
    sub_145cae330(&g_14a9ea290);
    sub_145cae330(&g_14a9ea1b0);
    sub_145cae330(&g_14a9ea0d0);
    sub_145cae330(&g_14a9e9ff0);
    sub_145cae330(&g_14a9e9f10);
    sub_145cae330(&g_14a9e9e30);
    sub_145cae330(&g_14a9e9d50);
    sub_145cae330(&g_14a9e9c70);
    sub_145cae330(&g_14a9e9b90);
    sub_145cae330(&g_14a9e9ab0);
    sub_145cae330(&g_14a9e99d0);
    sub_145cae330(&g_14a9e98f0);
    sub_145cae330(&g_14a9e9810);
    sub_145cae330(&g_14a9e9730);
    sub_145cae330(&g_14a9e9650);
    sub_145cae330(&g_14a9e9570);
    sub_145cae330(&g_14a9e9490);
    sub_145cae330(&g_14a9e93b0);
    sub_145cae330(&g_14a9e92d0);
    sub_145cae330(&g_14a9e91f0);
    sub_145cae330(&g_14a9e9110);
    v1 = *(uint16_u *)&g_14a9e90f2;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14a9e90e8;
    v3 = ((uint32_t)((uint64_t)v1 * 3) << 5) + (uint64_t)v2;
    v4 = v2;
    do {
        sub_142940540(v4);
        if (v4->f0x2a_16 == 0) goto continue_b5;
        v5 = v4->f0x20_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    continue_b5:
        v4 = (void *)v4 + 96;
    } while ((uint64_t)v4 != v3);
    if (v2 != NULL) {
        sub_144d9c130(v2); return;
    }
    return;
}
