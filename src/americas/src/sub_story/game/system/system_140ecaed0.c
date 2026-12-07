#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140ecaed0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/peds/peds_1408036e0.h"
#include "americas/src/sub_story/game/system/system_144dd9bc0.h"
#include "americas/src/sub_story/game/system/system_145122bd0.h"

int32_t sub_140ecaed0(struct s_140ecaed0_0 *a1)
{
    struct s_140ecaf00_0 *v1;

    v1 = (struct s_140ecaf00_0 *)sub_144dd9bc0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_140ecaf00(v1);
}

int8_t sub_140ecaf00(struct s_140ecaf00_0 *a1)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t v3;

    v1 = sub_140ecaf50(*(uint64_u *)(*(uint64_u *)&g_14ab56e30 + 64), *(uint16_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 194));
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        if ((uint8_t)sub_145122ea0(a1->f0x18_64) == 0) {
            v2 = a1->f0x10_32;
            v3 = v2 == 0;
        } else {
            v3 = 0;
        }
    } else {
        v3 = 1;
    }
    return v3;
}

int8_t sub_140ecaf50(struct s_140ecaf80_0 *a1, uint16_t a2)
{
    return sub_140ecaf60(a1, a2);
}

int8_t sub_140ecaf60(struct s_140ecaf80_0 *a1, uint16_t a2)
{
    bool v1;

    v1 = (uint8_t)sub_140ecaf80(a1, a2) != 2;
    return v1;
}

int8_t sub_140ecaf80(struct s_140ecaf80_0 *a1, uint16_t a2)
{
    return *(uint8_t *)(a1->f0x48_64 + ((uint32_t)(a2 + ((uint64_t)a1->f0x86_16 << 1)) - a1->f0x84_16));
}
