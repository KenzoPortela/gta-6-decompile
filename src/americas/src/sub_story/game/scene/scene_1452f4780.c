#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1452f4780.h"
#include "americas/src/sub_story/game/audio/audio_140194a20.h"
#include "americas/src/sub_story/game/scene/scene_14053b7e0.h"
#include "americas/src/sub_story/game/scene/scene_14053b7f0.h"
#include "americas/src/sub_story/game/scene/scene_14053b840.h"
#include "americas/src/sub_story/game/scene/scene_14053b880.h"
#include "americas/src/sub_story/game/scene/scene_14053b9f0.h"
#include "americas/src/sub_story/game/scene/scene_142b98300.h"
#include "americas/src/sub_story/game/vfx/vfx_144089bd0.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1900.h"
#include "americas/src/sub_story/game/task/ai_144f2a030.h"
#include "americas/src/sub_story/game/frontend/frontend_1452f4b00.h"

uint64_t sub_1452f4780(struct s_1452f4780_0 *a1)
{
    uint64_t v1, v4, v5, v6, v7, v8, v11, v12;
    uint32_t v2, v3;
    void *v9, *v10;
    uint64_t local_60;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = sub_144dd1900((void *)a1 + 4, 1, a1->f0x0_32);
    v2 = (uint32_t)a1->f0x4_8 - 4;
    if (v2 > 36) {
        v3 = 0;
        return v3;
    }
    v4 = *(int32_u *)(g_1467648a4 + ((uint64_t)v2 << 2)) + (uint64_t)g_1467648a4;
    switch ((uint64_t)v2) {
    case 0:
        return sub_14053b880((void *)a1 + 24, (uint32_t)v1);
    case 1:
        return sub_14408cf10((void *)a1 + 24, (uint32_t)v1);
    case 2:
        local_18 = *(uint128_t *)&a1->f0x10_64;
        v5 = sub_1452f4b00(&local_18, (uint32_t)v1);
        break;
    case 3:
        local_28 = *(uint128_t *)&a1->f0x10_64;
        v5 = sub_14053b7e0(&local_28, (uint32_t)v1);
        break;
    case 4:
        local_38 = *(uint128_t *)&a1->f0x10_64;
        v5 = sub_14053b7e0(&local_38, (uint32_t)v1);
        break;
    case 5:
        v6 = a1->f0x18_64;
        return sub_14408cf80(v6 != 1 ? v6 + (uint64_t)a1 + 24 : 0, (uint32_t)v1);
    case 6:
        v7 = a1->f0x18_64;
        return sub_14408d010(v7 != 1 ? v7 + (uint64_t)a1 + 24 : 0, (uint32_t)v1);
    case 7:
        v8 = a1->f0x18_64;
        v9 = (void *)(v8 != 1 ? v8 + (uint64_t)a1 + 24 : 0);
        v10 = *(ptr_u *)v9;
        return VTCALL(v10, 6)(v9, v10, v4, g_1467648a4);
    case 8: case 15: case 18:
        v3 = 0;
        return v3;
    case 9:
        v11 = a1->f0x18_64;
        return sub_144f2a030(v11 != 1 ? v11 + (uint64_t)a1 + 24 : 0, (uint32_t)v1);
    case 10:
        local_58 = *(uint128_t *)&a1->f0x10_64;
        v12 = sub_14053b840(&local_58, (uint32_t)v1);
        return v12;
    case 11:
        return sub_14408d050((void *)a1 + 16, (uint32_t)v1);
    case 12:
        local_60 = a1->f0x10_64;
        v5 = sub_14408d020(&local_60, (uint32_t)v1);
        break;
    case 13:
        return sub_14408d030(a1->f0x10_64, (uint32_t)v1);
    case 14:
        return sub_142ba1010(a1->f0x10_64, (uint32_t)v1);
    case 16:
        return sub_142ba1010(a1->f0x10_64, (uint32_t)v1);
    case 17:
        local_48 = *(uint128_t *)&a1->f0x10_64;
        v5 = sub_14053b7e0(&local_48, (uint32_t)v1);
        break;
    case 19:
        return sub_14408d0a0((void *)a1 + 16, (uint32_t)v1);
    case 20:
        return sub_14408d0f0((void *)a1 + 16, (uint32_t)v1);
    case 21:
        return sub_14408d140((void *)a1 + 16, (uint32_t)v1);
    case 22:
        return sub_14408d190((void *)a1 + 16, (uint32_t)v1);
    case 23:
        return sub_14408d1e0((void *)a1 + 16, (uint32_t)v1);
    case 24:
        return sub_14408d290((void *)a1 + 16, (uint32_t)v1);
    case 25:
        return sub_14053b9f0((void *)a1 + 16, (uint32_t)v1);
    case 26:
        return sub_14053b9f0((void *)a1 + 16, (uint32_t)v1);
    case 27:
        return sub_14408d2f0((void *)a1 + 16, (uint32_t)v1);
    case 28:
        return sub_14408d340((void *)a1 + 16, (uint32_t)v1);
    case 29:
        return sub_14053b7f0((void *)a1 + 16, (uint32_t)v1);
    case 30:
        return sub_14408d390((void *)a1 + 16, (uint32_t)v1);
    case 31:
        return sub_14408d230((void *)a1 + 16, (uint32_t)v1);
    case 32:
        return sub_14408d3f0((void *)a1 + 16, (uint32_t)v1);
    case 33:
        return sub_14408d440((void *)a1 + 16, (uint32_t)v1);
    case 34:
        return sub_14053b7f0((void *)a1 + 16, (uint32_t)v1);
    case 35:
        return sub_14408d440((void *)a1 + 16, (uint32_t)v1);
    case 36:
        return sub_14053b9f0((void *)a1 + 16, (uint32_t)v1);
    default:
        __unreachable();
    }
    v3 = v5;
    return v3;
}
