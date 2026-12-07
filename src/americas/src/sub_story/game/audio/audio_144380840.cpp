#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144380840.h"
#include "americas/src/sub_story/game/network/network_1416e9a40.h"
#include "americas/src/sub_story/game/network/network_144350590.h"
#include "americas/src/sub_story/game/system/system_144380530.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void *sub_144380840(void *a1, uint32_t a2, void *a3)
{
    struct class_1465e91a0 *v1;

    v1 = (struct class_1465e91a0 *)sub_144f97130(48);
    if (v1 != NULL) {
        ((struct class_1465e7900 *)((struct class_1465e7900 *)v1))->ctor();
        v1->vt = ((struct class_1465e91a0_vtbl *)((void *)&g_1465e91a0));
    }
    sub_144380530(a1, ((struct class_1465e7920 *)(v1)), 7, a2);
    *(uint128_t *)(*(uint64_u *)a1 + 32) = *(uint128_t *)a3;
    return a1;
}
