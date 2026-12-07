#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145eb77c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fbe6f0.h"
#include "americas/src/sub_story/game/frontend/frontend_142247940.h"
#include "americas/src/sub_story/game/frontend/frontend_1422491c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c2120.h"

void sub_145eb77c0(void)
{
    uint64_t v1;
    struct s_145eb77c0_32 *v2;

    v1 = atomic_cas64((uint64_t)&g_147453eb0, 0, (uint64_t)&g_147665d18);
    if (-v1 != 0) {
        return;
    }
    v2 = *(ptr_u *)&g_147665d20;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v2->f0x10_64 = (uint64_t)&g_147453e90;
        *(ptr_u *)&g_147665d20 = (void *)&g_147453e90;
        *(ptr_u *)&g_147453ea8 = v2;
        if (*(uint64_u *)&g_147665d18 != 0) {
            *(uint64_u *)&g_147665d28 = *(uint64_u *)&g_147665d28 + 1;
            return;
        }
    } else {
        *(ptr_u *)&g_147665d20 = (void *)&g_147453e90;
    }
    *(ptr_u *)&g_147665d18 = (void *)&g_147453e90;
    *(uint64_u *)&g_147665d28 = *(uint64_u *)&g_147665d28 + 1;
    return;
}
