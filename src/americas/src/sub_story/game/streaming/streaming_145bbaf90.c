#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145bbaf90.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405c7e60.h"
#include "americas/src/sub_story/game/peds/peds_141923e80.h"
#include "americas/src/sub_story/game/renderer/renderer_141dc0de0.h"
#include "americas/src/sub_story/game/renderer/renderer_141dc0e20.h"
#include "americas/src/sub_story/game/renderer/renderer_141dc0f10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/network_145538d80.h"

void sub_145bbaf90(void)
{
    struct s_145bbaf90_32 *v1;
    struct s_145bbaf90_33 *v2;

    v1 = (struct s_145bbaf90_32 *)sub_144f97130(136);
    if (v1 != NULL) {
        v1->f0x80_64 = 0;
        *(v256_u *)((void *)v1 + 96) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 64) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 32) = v256(0, 0, 0, 0);
        *(v256_u *)v1 = v256(0, 0, 0, 0);
    }
    *(ptr_u *)&g_148f00338 = v1;
    v2 = (struct s_145bbaf90_33 *)sub_144f97130(136);
    if (v2 != NULL) {
        v2->f0x80_64 = 0;
        *(v256_u *)((void *)v2 + 96) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v2 + 64) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v2 + 32) = v256(0, 0, 0, 0);
        *(v256_u *)v2 = v256(0, 0, 0, 0);
    }
    *(ptr_u *)&g_148f00340 = v2;
    sub_141dc0e20(v1);
    sub_141dc0f10(*(uint64_u *)&g_148f00340);
    sub_145538d80(&g_149dc2a78, 0);
    sub_141dc0de0(*(uint64_u *)&g_148f00338);
    sub_141dc0de0(*(uint64_u *)&g_148f00340);
    sub_141923e80(&g_149dc2a78); return;
}
