#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1409eaa50.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/scene/scene_140151a80.h"
#include "americas/src/sub_story/game/audio/audio_140661620.h"
#include "americas/src/sub_story/game/peds/peds_1408036e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe40.h"

int32_t sub_1409eaa50(struct s_1409eaa50_0 *a1)
{
    uint32_t v1, v3;
    struct s_1409eaa50_34 *v2;

    if ((uint8_t)sub_1406618e0(*(uint32_u *)(*(uint64_u *)&g_1499aad30 + 0x39a8), 4) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1409eab00(*(uint64_u *)(*(uint64_u *)&g_14ab56e30 + 64), a1->f0xc2_16) == 0) {
        return 0;
    }
    v1 = a1->f0xb4_32;
    if (__builtin_expect(!!((uint8_t)sub_144fbbe40(v1, a1->f0xcc_32) != 0 || (int8_t)a1->f0x102_8 < 0), 0)) {
        return 0;
    }
    if (!(((uint32_t)0x820008 >> ((uint32_t)((uint8_t)v1 >> 1) & 0x1f)) & 1)) {
        v3 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        v2 = (struct s_1409eaa50_34 *)a1->f0x38_64;
        if (v2 == NULL) {
            return v3;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 22))(v2)   == 0 || (v2->f0x1b9_8 & 0x10) == 0) {
            return v3;
        }
    }
    return 0;
}

int8_t sub_1409eab00(struct s_1409eab30_0 *a1, uint16_t a2)
{
    return sub_1409eab10(a1, a2);
}

int8_t sub_1409eab10(struct s_1409eab30_0 *a1, uint16_t a2)
{
    bool v1;

    v1 = (uint8_t)sub_1409eab30(a1, a2) != 2;
    return v1;
}

int8_t sub_1409eab30(struct s_1409eab30_0 *a1, uint16_t a2)
{
    return *(uint8_t *)(a1->f0x48_64 + ((uint32_t)(a2 + (uint64_t)a1->f0x86_16 * 6) - a1->f0x84_16));
}
