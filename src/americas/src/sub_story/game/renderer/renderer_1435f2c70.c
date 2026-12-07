#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1435f2c70.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/task/ai_14018a690.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a090.h"
#include "americas/src/sub_story/game/renderer/renderer_1455c06f0.h"

void sub_1435f2c70(struct s_1435f2c70_0 *a1)
{
    uint32_t v1, v2, v3, v4, v6;
    struct s_144f4a090_0 *v5;

    v1 = a1->f0x0_32;
    v2 = a1->f0x4_32;
    if (v1 > v2) {
        return;
    }
    v3 = v1;
    v4 = v2;
    do {
        v5 = (struct s_144f4a090_0 *)sub_1455c06f0(v3);
        if (v5 != NULL) {
            sub_144f4a090(v5);
            v4 = a1->f0x4_32;
        }
        v6 = v3 + 1;
        v3 = v6;
    } while (v3 <= v4);
    return;
}
