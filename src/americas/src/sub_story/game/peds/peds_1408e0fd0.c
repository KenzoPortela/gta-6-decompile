#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1408e0fd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/network/network_143b273a0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"

int8_t sub_1408e0fd0(struct s_1408e0fd0_0 *a1)
{
    return sub_1408e0fe0(a1->f0x9c_32);
}

int8_t sub_1408e0fe0(uint32_t a1)
{
    uint64_t v1, v3;
    uint8_t v2, v5;
    struct s_1408e0fe0_32 *v4;
    struct s_1408e0fe0_33 *v6;

    v1 = sub_144ef6280(a1);
    if (v1 != 0) {
        v2 = 2;
        if ((*(uint8_t *)(v1 + 77) & 1) != 0 || (*(uint8_t *)(v1 + 217) & 1) != 0) {
            return v2;
        }
    }
    v3 = sub_143b2c5f0(a1);
    if ((uint8_t)v3 == 0) {
        return 2;
    }
    v4 = (struct s_1408e0fe0_32 *)sub_144e59150(a1);
    v5 = v4->f0x2b_8;
    v2 = 3;
    if ((((v5 & 2) >> 1) & (v5 ^ 1)) != 0) {
        return v2;
    }
    v6 = *(ptr_u *)&g_1499ab148;
    if (v6 == NULL || v6->f0xc_32 == v6->f0x10_32) {
        v2 = 1;
    }
    return v2;
}
