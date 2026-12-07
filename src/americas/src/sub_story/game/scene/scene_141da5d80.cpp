#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141da5d80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141152d20.h"
#include "americas/src/sub_story/game/renderer/renderer_141152fa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145b64e10.h"

int32_t sub_141da5d80(uint32_t a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1;
    uint64_t v2, v3, v4;
    uint8_t local_f0[200];

    ((struct class_1463b8128 *)((struct class_1463b8128 *)local_f0))->ctor();
    ((struct class_1463b8128 *)(local_f0))->sub_145b64e10(a1, a2, a3, a4);
    v1 = *(uint32_u *)&local_f0[176];
    *(ptr_u *)local_f0 = (void *)&g_1463b8128;
    *(uint32_u *)&local_f0[188] = 0;
    v2 = *(uint64_u *)&local_f0[192];
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&local_f0[184] = 0;
    *(uint64_u *)&local_f0[192] = 0;
    *(uint32_u *)&local_f0[76] = 0;
    v3 = *(uint64_u *)&local_f0[80];
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint32_u *)&local_f0[72] = 0;
    *(uint64_u *)&local_f0[80] = 0;
    *(uint32_u *)&local_f0[60] = 0;
    v4 = *(uint64_u *)&local_f0[64];
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    return v1;
}
