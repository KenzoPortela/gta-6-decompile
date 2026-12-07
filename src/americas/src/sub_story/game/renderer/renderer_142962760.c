#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142962760.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0140.h"
#include "americas/src/sub_story/game/network/network_1419b3c10.h"
#include "americas/src/sub_story/game/camera/camera_141b8db30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_1458f53a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145afc180.h"

void sub_142962760(struct s_142962760_0 *a1, void *a2)
{
    uint32_t v1, v3;
    struct s_142962760_33 *v2;
    uint8_t local_118[8];
    uint64_t local_110;
    uint8_t local_108[128];
    uint8_t local_88[58];

    v1 = a1->f0x154_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_14abbe2e8;
        v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if ((~v3 & v2->f0x30_32) == 0) {
            if ((v3 & 0x7fe0000) == (v1 & 0xfffe0000) && v2->f0x0_64 != 0) {
                return;
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1458f59b0(a1);
    *(uint64_u *)local_108 = 0xbf800000bf800000;
    *(uint32_u *)&local_108[8] = 0xbf800000;
    *(v256_u *)&local_108[12] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_108[42] = 0;
    *(uint64_u *)&local_108[56] = 0xbf8000003f800000;
    *(uint64_u *)&local_108[64] = 0xbf800000bf800000;
    *(uint8_t *)&local_108[96] = 0;
    *(uint128_t *)&local_108[80] = 0;
    *(uint64_u *)&local_108[100] = 0x3f800000;
    *(uint64_u *)&local_108[112] = 0;
    *(uint32_u *)&local_108[120] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint32_u *)&local_108[124] = 0;
    *(uint128_t *)local_88 = *(uint128_t *)a2;
    *(v256_u *)&local_88[16] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_88[48] = 0xffffffff00000000;
    *(uint16_u *)&local_88[56] = 0;
    sub_141b8db30(&local_110);
    sub_1400b0140(a1, local_118, local_110, 0x2000100000000, local_88, local_108);
    sub_1419b3c10(a1);
    sub_145afc180(a1); return;
}
