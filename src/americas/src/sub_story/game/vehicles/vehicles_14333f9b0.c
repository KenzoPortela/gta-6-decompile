#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14333f9b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/streaming/streaming_142014ce0.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_14591efb0.h"

void sub_14333f9b0(void)
{
    struct s_1421b9400_0 *v1;
    struct s_14591efb0_0 *v2;
    struct s_14591efb0_0 *v3;
    struct s_14591efb0_0 *v4;

    v1 = *(ptr_u *)&g_14abbe2e8;
    if (v1 != NULL) {
        sub_1421b9400(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
    }
    v2 = *(ptr_u *)&g_1490964e0;
    *(uint64_u *)&g_14abbe2e8 = 0;
    if (v2 != NULL) {
        sub_14591efb0(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 56);
    }
    v3 = *(ptr_u *)&g_14856df48;
    *(uint64_u *)&g_1490964e0 = 0;
    if (v3 != NULL) {
        sub_14591efb0(v3);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 56);
    }
    v4 = *(ptr_u *)&g_14856df30;
    *(uint64_u *)&g_14856df48 = 0;
    if (v4 != NULL) {
        sub_14591efb0(v4);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 56);
    }
    *(uint64_u *)&g_14856df30 = 0;
    return;
}
