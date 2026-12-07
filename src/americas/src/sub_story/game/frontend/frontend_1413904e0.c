#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1413904e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/peds/peds_1408036e0.h"
#include "americas/src/sub_story/game/scene/scene_144f031d0.h"

int32_t sub_1413904e0(struct s_1413904e0_0 *a1)
{
    struct s_141390510_0 *v1;

    v1 = (struct s_141390510_0 *)sub_144f031d0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_141390510(v1);
}

int8_t sub_141390510(struct s_141390510_0 *a1)
{
    uint64_t v1;
    uint8_t v2;
    struct s_141390510_33 *v3;
    int32_t v4, v6;
    struct s_141390510_34 *v5;

    v1 = sub_141390580(*(uint64_u *)(*(uint64_u *)&g_14ab56e30 + 64), *(uint16_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 194));
    v2 = 1;
    if ((uint8_t)v1 == 0) {
        return v2;
    }
    v3 = (struct s_141390510_33 *)a1->f0x70_64;
    v4 = v3->f0x10_32;
    if (__builtin_expect(!!(v4 > -1), 0)) {
        if (*(uint64_u *)((void *)v3 + ((int64_t)v4 << 3) + 32) != 0) {
            return 0;
        }
    }
    v5 = (struct s_141390510_34 *)a1->f0x78_64;
    v6 = v5->f0x10_32;
    if (__builtin_expect(!!(v6 > -1), 0)) {
        v2 = *(uint64_u *)((void *)v5 + ((int64_t)v6 << 3) + 32) == 0;
    }
    return v2;
}

int8_t sub_141390580(struct s_1413905b0_0 *a1, uint16_t a2)
{
    return sub_141390590(a1, a2);
}

int8_t sub_141390590(struct s_1413905b0_0 *a1, uint16_t a2)
{
    bool v1;

    v1 = (uint8_t)sub_1413905b0(a1, a2) != 2;
    return v1;
}

int8_t sub_1413905b0(struct s_1413905b0_0 *a1, uint16_t a2)
{
    return *(uint8_t *)(a1->f0x48_64 + ((uint32_t)(a2 + (uint64_t)a1->f0x86_16 * 24) - a1->f0x84_16));
}
