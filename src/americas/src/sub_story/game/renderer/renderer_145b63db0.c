#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b63db0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/script/script_1403d0d60.h"
#include "americas/src/sub_story/game/audio/audio_140969c00.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/physics/physics_141e062c0.h"
#include "americas/src/sub_story/game/system/system_14204d070.h"
#include "americas/src/sub_story/game/renderer/renderer_143742510.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/audio/audio_1458f4f30.h"
#include "americas/src/sub_story/game/frontend/frontend_1459ef820.h"
#include "americas/src/sub_story/game/renderer/renderer_145b63f50.h"

uint64_t sub_145b63db0(void)
{
    return sub_145b63dc0();
}

uint64_t sub_145b63dc0(void)
{
    uint64_t v1, v2, v3, v4, v6, v7, v9, v11, v13;
    struct class_1461d17f0 *v5;
    uint32_t v8, v10, v12;

    sub_140004b40(&g_148fc01c8);
    v1 = *(uint64_u *)&g_148fc3118;
    v2 = sub_1403d0e10(18);
    v3 = *(uint64_u *)&g_148f02d88;
    v4 = sub_1403d0e20(v2 + v3, v1);
    *(uint64_u *)&g_148fc3108 = v4;
    v5 = (struct class_1461d17f0 *)sub_144f97130(64);
    if (v5 != NULL) {
        v6 = *(uint64_u *)&g_148fc3110;
        v5->vt = (void *)&g_1461d17f0;
        v7 = v6 * v1;
        sub_145b63f50((void *)v5 + 8);
        v5->f0x20_64 = 0;
        *(uint128_u *)((void *)v5 + 16) = 0;
        v5->f0x28_64 = v1;
        v5->f0x30_64 = 0;
        v5->f0x38_8 = 0;
        sub_1458f4f30(v5, v4, v7);
        v1 = *(uint64_u *)&g_148fc3118;
        v3 = *(uint64_u *)&g_148f02d88;
    }
    *(ptr_u *)&g_148fc3100 = v5;
    *(uint64_u *)&g_148f02d88 = (*(uint64_u *)&g_148fc3110 + 1) * v1 + v3;
    v8 = *(uint32_u *)&g_148fc01ec;
    if (v8 <= 999) {
        v9 = (uint64_t)v8 << 2;
        memset((void *)&g_148fc01f0 + v9, (__clobbered_rdx & 0xffffffffffffff00) | 255, 4000 - v9);
    }
    *(uint32_u *)&g_148fc01ec = 1000;
    v10 = *(uint32_u *)&g_148fc1194;
    if (v10 <= 999) {
        v11 = (uint64_t)v10 << 2;
        memset((void *)&g_148fc1198 + v11, (__clobbered_rdx & 0xffffffffffffff00) | 255, 4000 - v11);
    }
    *(uint32_u *)&g_148fc1194 = 1000;
    v12 = *(uint32_u *)&g_148fc213c;
    if (v12 <= 999) {
        v13 = (uint64_t)v12 << 2;
        memset((void *)&g_148fc2140 + v13, (__clobbered_rdx & 0xffffffffffffff00) | 255, 4000 - v13);
    }
    *(uint32_u *)&g_148fc213c = 1000;
    *(uint32_u *)&g_148fc30e4 = 3;
    return sub_144d9dab0(&g_148fc01c8);
}
