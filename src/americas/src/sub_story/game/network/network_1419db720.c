#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1419db720.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/network/network_140176120.h"
#include "americas/src/sub_story/game/network/network_140176190.h"
#include "americas/src/sub_story/game/network/network_1401761e0.h"
#include "americas/src/sub_story/game/network/network_1407d4d30.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_1419db720(struct s_1401761e0_0 *a1, void *a2, uint32_t a3)
{
    sub_1419db730(a1, a2, a3); return;
}

void sub_1419db730(struct s_1401761e0_0 *a1, void *a2, uint32_t a3)
{
    struct s_1419db730_32 *v1;
    struct s_1407d50f0_0 *v2;

    sub_140004b40(&g_1498c1080);
    v1 = (struct s_1419db730_32 *)sub_1401761e0(a1, a3);
    if (v1 == NULL) {
        *(uint64_u *)a2 = 0;
    } else {
        v2 = (struct s_1407d50f0_0 *)v1->f0x50_64;
        *(ptr_u *)a2 = v2;
        if (v2 != NULL) {
            sub_1407d50f0(v2);
        }
    }
    sub_144d9dab0(&g_1498c1080); return;
}
