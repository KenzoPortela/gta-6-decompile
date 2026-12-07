#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1406b17b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180b50.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/network/network_1406b1950.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"

int32_t sub_1406b17b0(struct s_1406b17b0_0 *a1)
{
    struct s_1406b17e0_0 *v1;

    v1 = (struct s_1406b17e0_0 *)sub_144eb3640(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1406b17e0(v1);
}

int8_t sub_1406b17e0(struct s_1406b17e0_0 *a1)
{
    void *v1, *v4;
    uint64_t v2, v6;
    uint8_t v3;
    struct s_1406b17e0_33 *v5;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = sub_1406b1880(*(uint64_u *)(*(uint64_u *)&g_14ab56e30 + 64), *(uint16_u *)(v1 + 194));
    if (__builtin_expect(!!((uint8_t)v2 == 0), 0)) {
        v3 = 1;
    } else {
        if ((*(uint32_u *)(v1 + 232) & 0x380000) == 0x180000) {
            if (a1->f0x3c08_32 != 0 || a1->f0x3c00_8 != 0) {
                return 0;
            }
        }
        v4 = v1 + 156;
        v5 = (struct s_1406b17e0_33 *)sub_144fe39f0(*(uint32_u *)v4);
        if (v5 != NULL) {
            if ((uint8_t)sub_1406b18e0(v5->f0x78_64) != 0) {
                return 0;
            }
        }
        if ((uint8_t)sub_1406b1950(v1) != 0) {
            v3 = 0;
        } else {
            v6 = sub_144ec4150(*(uint32_u *)v4);
            v3 = (uint8_t)v6 ^ 1;
        }
    }
    return v3;
}

int8_t sub_1406b1880(struct s_1406b18b0_0 *a1, uint16_t a2)
{
    return sub_1406b1890(a1, a2);
}

int8_t sub_1406b1890(struct s_1406b18b0_0 *a1, uint16_t a2)
{
    bool v1;

    v1 = (uint8_t)sub_1406b18b0(a1, a2) != 2;
    return v1;
}

int8_t sub_1406b18b0(struct s_1406b18b0_0 *a1, uint16_t a2)
{
    return *(uint8_t *)(a1->f0xd8_64 + ((uint32_t)(a2 + (uint64_t)a1->f0x116_16 * 10) - a1->f0x114_16));
}

int32_t sub_1406b18e0(struct s_144f3ea40_0 *a1)
{
    uint64_t rbx;
    uint64_t v1;
    uint32_t v2;

    v1 = sub_144eb7510(a1, 515);
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        return v2;
    }
    if (sub_144eb7510(a1, 514) == 0) {
        if (sub_144eb7510(a1, 517) == 0) {
            if (sub_144eb7510(a1, 479) == 0) {
                v2 = (rbx & 0xffffffffffffff00) | (uint8_t)(sub_144eb7510(a1, 463) != 0);
            }
        }
    }
    return v2;
}
