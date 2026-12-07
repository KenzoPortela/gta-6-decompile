#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140794d70.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc230.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117f00.h"
#include "americas/src/sub_story/game/physics/physics_1401dc4a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/animation/animation_144f66640.h"
#include "americas/src/sub_story/game/script/script_1453c6360.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d7150.h"

void sub_140794d70(void)
{
    uint64_t v1, v3;
    void *v2, *v5, *v7;
    uint32_t v4, v6, v8, v9, v10;
    uint32_t local_1c;

    v1 = 0xfffffffffff9c800;
    v2 = (void *)&g_14a1e7840;
    do {
        sub_1453c6360((void *)&g_14a1e7840 + v1);
        *(uint8_t *)v2 = 5;
        v1 = v1 + 3184;
        v2 = v2 + 1;
    } while (v1 != 0);
    sub_1456d7d60();
    v3 = *(uint64_u *)&g_14a1e78d8;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint64_u *)&g_14a1e78d8 = 0;
    *(uint32_u *)&g_14a1e78d0 = 0;
    sub_1456d7c20(&g_14a1e78c0);
    sub_1456d7c20(&g_14a1e78e0);
    v4 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((0x8b495bbb % (uint64_t)*(uint32_u *)&g_14abcc550) << 2));
    if (v4 == -1) {
        return;
    }
    v5 = *(ptr_u *)&g_14abcc538;
    v6 = v4;
    for (;;) {
        v7 = v5 + (uint64_t)v6 * 12;
        if (*(uint32_u *)v7 == 0x8b495bbb) break;
        v8 = *(uint32_u *)(v7 + 8);
        if (v8 == -1) {
            return;
        }
        v6 = v8;
    }
    v9 = *(uint32_u *)(v7 + 4);
    if (v9 != -1) {
        v10 = v9 & 0x3fffff;
        if (v10 != 0x3fffff) {
            sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_1c, ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | v10);
            sub_144f66640(local_1c, 1);
            *(uint8_t *)&g_14a184038 = 0;
        }
    }
    return;
}
