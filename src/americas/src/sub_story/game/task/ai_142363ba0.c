#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142363ba0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/network/network_140861e30.h"
#include "americas/src/sub_story/game/system/system_1408b1290.h"
#include "americas/src/sub_story/game/system/system_140f3de40.h"
#include "americas/src/sub_story/game/network/network_141c8dc30.h"
#include "americas/src/sub_story/game/audio/audio_144e4c850.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/control/control_145285440.h"

int8_t sub_142363ba0(struct s_142363ba0_0 *a1)
{
    struct s_142363ba0_32 *v1;
    uint8_t v2;
    uint32_t v3, v5;
    uint64_t v4;

    if ((uint8_t)sub_1452865f0((void *)a1 + 1584) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144e7f7e0(a1->f0x6e0_8) == 0) {
        return 0;
    }
    v1 = (struct s_142363ba0_32 *)sub_144e929d0(a1->f0x630_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x84_8;
    if ((v2 & 8) == 0) {
        v3 = a1->f0x634_32;
        if (v3 != 12 && v3 != 5) {
            return 0;
        }
    }
    v4 = sub_144e91330(v1);
    if (v4 == 0) {
        v4 = sub_144e4c850(v1->f0x58_32, v2);
        if (v4 == 0) {
            v5 = a1->f0x634_32;
            if (v5 != 12 && v5 != 5) {
                return 0;
            }
            v4 = v5;
        }
    }
    return (v1->f0x99_8 & 7) == 5;
}

uint64_t sub_142363c40(void)
{
    struct s_142363c40_33 *v1;
    uint64_t v2;

    if (*(uint8_t *)&g_146ab4ce5 != 1) {
        return 0;
    }
    v1 = *(ptr_u *)(*(uint64_u *)&g_14ab56e30 + 5448);
    v2 = v1->f0xc_16 + (uint64_t)v1->f0x12_16 + 1;
    return (v2 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v2 <= *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_149fe6500 + 408) + 38));
}

uint64_t sub_142363c90(struct s_142363ba0_0 *a1)
{
    if ((uint8_t)sub_142363ba0(a1) == 0) {
        return 0;
    }
    return sub_142363c40();
}

void *sub_142363cb0(struct s_142363cb0_0 *a1)
{
    struct s_142363cb0_32 *v1;

    if ((uint8_t)sub_142363c90(a1) != 0) {
        v1 = (struct s_142363cb0_32 *)sub_140f3de40(a1);
        if (v1 != NULL) {
            v1->f0xec_32 = (v1->f0xec_32 & 0xfffffdff) | (((uint32_t)a1->f0x6c4_8 ^ 1) << 9);
            if (a1->f0x693_8 != 1) {
                return (void *)v1;
            }
            sub_141c8dc30(v1, a1->f0x694_8);
            return (void *)v1;
        }
    }
    return NULL;
}
