#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140f26690.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/text/text_1403416d0.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/system/system_140f26870.h"
#include "americas/src/sub_story/game/control/control_145285440.h"

int8_t sub_140f26690(void)
{
    sub_140f266a0();
    return 1;
}

void sub_140f266a0(void)
{
    uint32_t v1, v7;
    uint64_t v2, v3, v4;
    void *v5;
    uint8_t v6, v8;
    uint128_t local_38;

    v1 = *(uint32_u *)&g_1492df9d4;
    if (v1 != 0) {
        v2 = (uint64_t)v1 * 9 + (uint64_t)v1 * 18 + v1;
        v3 = *(uint64_u *)&g_1492df9d8 + 24;
        v4 = 0;
        do {
            v5 = (void *)(v3 + v4);
            v6 = *(uint8_t *)v5;
            v7 = *(uint32_u *)(v5 - 4);
            v8 = *(uint8_t *)(v5 - 8);
            local_38 = *(uint128_u *)(v5 - 24);
            sub_140f26720(&local_38, v8, v7, v6);
            v4 = v4 + 28;
        } while (v2 != v4);
    }
    *(uint32_u *)&g_1492df9d4 = 0;
    return;
}

int32_t sub_140f26720(struct s_140f26720_0 *a1, uint8_t a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1, v2;
    uint32_t v3;
    struct s_140f26720_32 *v4;
    uint8_t local_118[140];
    uint8_t local_88[88];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_118 = v1;
    *(uint64_u *)&local_118[8] = v2;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = (struct s_140f26720_32 *)sub_140d35050(local_118);
        if (v4 == NULL) {
            v3 = 0;
        } else {
            *(uint64_u *)local_118 = 0x3f800000;
            *(uint64_u *)&local_118[8] = 0;
            *(uint64_u *)&local_118[16] = 0x3f80000000000000;
            *(uint64_u *)&local_118[24] = 0;
            *(uint64_u *)&local_118[32] = 0;
            *(uint64_u *)&local_118[40] = 0x3f800000;
            *(uint128_t *)&local_118[48] = 0;
            *(uint8_t *)&local_118[64] = 0;
            *(uint32_u *)&local_118[68] = 0x3fffff;
            *(uint64_u *)&local_118[72] = 0;
            *(uint8_t *)&local_118[80] = 0;
            *(uint128_u *)&local_118[88] = 0;
            *(uint32_u *)&local_118[104] = 0;
            *(uint64_u *)&local_118[108] = 0x3f8000003f800000;
            *(uint32_u *)&local_118[116] = 0;
            *(uint16_u *)&local_118[120] = 256;
            *(uint32_u *)&local_118[122] = 0;
            *(uint32_u *)&local_118[128] = 0xffffffff;
            *(uint8_t *)&local_118[132] = 0;
            *(uint64_u *)local_88 = 0x3f800000;
            *(uint64_u *)&local_88[8] = 0;
            *(uint64_u *)&local_88[16] = 0x3f80000000000000;
            *(uint64_u *)&local_88[24] = 0;
            *(uint64_u *)&local_88[32] = 0;
            *(uint64_u *)&local_88[40] = 0x3f800000;
            *(uint64_u *)&local_88[80] = 0;
            *(uint64_u *)&local_88[64] = 0;
            *(uint128_t *)&local_88[48] = 0;
            *(uint8_t *)&local_118[125] = (v4->f0xfa_8 < 7) | (a2 ^ 1);
            *(uint32_u *)&local_118[136] = a3;
            if (a4 != 0) {
                *(uint8_t *)&local_118[123] = 1;
            }
            v3 = (uint32_t)sub_140f26870(v4, local_118);
            sub_1452858a0(local_88);
        }
    }
    return v3;
}
