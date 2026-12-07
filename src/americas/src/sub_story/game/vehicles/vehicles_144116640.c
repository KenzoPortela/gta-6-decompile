#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144116640.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_1402e3aa0.h"
#include "americas/src/sub_story/game/physics/physics_1408f65b0.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_144116640(void)
{
    struct class_1465a8b10 *v1;
    struct s_1421b9400_0 *v2;
    struct s_1421b9400_0 *v3;

    v1 = *(ptr_u *)&g_14ab56e30;
    if (v1 != NULL) {
        v1->vt->vf0(v1, 1);
    }
    v2 = *(ptr_u *)&g_1499aad38;
    *(uint64_u *)&g_14ab56e30 = 0;
    if (v2 != NULL) {
        sub_1421b9400(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 56);
    }
    v3 = *(ptr_u *)&g_14ab5cff8;
    *(uint64_u *)&g_1499aad38 = 0;
    if (v3 != NULL) {
        sub_1421b9400(v3);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 56);
    }
    *(uint64_u *)&g_14ab5cff8 = 0;
    return;
}
