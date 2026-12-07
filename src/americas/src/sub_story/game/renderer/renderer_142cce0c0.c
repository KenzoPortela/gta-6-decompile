#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142cce0c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/network/network_1404df970.h"
#include "americas/src/sub_story/game/task/ai_1407d33b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413fac20.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302b30.h"
#include "americas/src/sub_story/game/renderer/renderer_14532e230.h"

void sub_142cce0c0(void *a1)
{
    struct s_1413215a0_0 *v1;
    uint64_t v2;
    struct s_14532e230_0 *v3;
    struct s_142cce0c0_33 *v4;
    uint8_t local_22[2];
    uint8_t local_20[16];

    sub_144f92f10(local_20, *(uint64_u *)a1);
    v1 = (struct s_1413215a0_0 *)sub_1404df9f0(local_20);
    if (v1 == NULL) {
        sub_1450422a0(local_20);
        return;
    }
    v2 = sub_1413215a0(v1, 5, 0, 0, 0);
    if (v2 == 0) {
        sub_1450422a0(local_20);
        return;
    }
    v3 = (struct s_14532e230_0 *)sub_144f013e0(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v3 != NULL) {
        sub_145302b30(local_22, 1);
        v4 = (struct s_142cce0c0_33 *)sub_1413fc000(v3);
        if (v4 != NULL) {
            v4->f0x40_64 = v2;
            v4->f0x48_8 = 0;
        }
        sub_140133500(*(uint8_t *)local_22, *(uint8_t *)&local_22[1]);
    }
    sub_1450422a0(local_20);
    return;
}
