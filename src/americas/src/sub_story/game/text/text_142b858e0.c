#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_142b858e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/text/text_141896650.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_142b858e0(struct s_142b858e0_0 *a1, struct s_141896810_1 *a2)
{
    uint32_t v1, v3, v4, v6, v8;
    struct s_142b858e0_33 *v2;
    uint64_t v5, v9, v10;
    struct s_142b858e0_37 *v7;
    struct s_142b858e0_38 *v11;
    uint8_t local_c8[48];
    uint8_t local_98[128];

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abbe8c8;
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((~v3 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v3 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    if (v2->f0x0_64 == 0) {
        return;
    }
    v4 = a1->f0x2c_32;
    v5 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v4 << 4);
    if (*(uint16_u *)(v5 + 8) != (uint16_t)(v4 >> 16) || *(uint64_u *)v5 == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(v256_u *)&local_98[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_98[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_98[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_98 = v256(0, 0, 0, 0);
    }
    v6 = a1->f0x24_32;
    v7 = *(ptr_u *)&g_14abbf348;
    *(uint32_u *)(local_c8 + ((uint64_t)v6 << 2) + 48) = a1->f0x4_32;
    *(uint32_u *)(local_c8 + ((uint64_t)(v6 + 1) << 2) + 48) = a1->f0x8_32;
    *(uint32_u *)(local_c8 + ((uint64_t)(v6 + 2) << 2) + 48) = a1->f0xc_32;
    *(uint32_u *)(local_c8 + ((uint64_t)(v6 + 3) << 2) + 48) = a1->f0x10_32;
    *(uint32_u *)(local_c8 + ((uint64_t)(v6 + 4) << 2) + 48) = a1->f0x14_32;
    *(uint32_u *)(local_c8 + ((uint64_t)(v6 + 5) << 2) + 48) = a1->f0x18_32;
    *(uint32_u *)(local_c8 + ((uint64_t)(v6 + 6) << 2) + 48) = a1->f0x1c_32;
    *(uint32_u *)(local_c8 + ((uint64_t)(v6 + 7) << 2) + 48) = a1->f0x20_32;
    v8 = a1->f0x2c_32;
    v9 = v7->f0x28_64 + ((uint32_t)(uint16_t)v8 << 4);
    if (*(uint16_u *)(v9 + 8) != (uint16_t)(v8 >> 16)) {
        v10 = 0;
    } else {
        v10 = *(uint64_u *)v9;
    }
    v11 = *(ptr_u *)&g_14abbe8c8;
    sub_141896810((a1->f0x0_32 & 0x1ffff) * v11->f0x8_32 + v11->f0x0_64, a2, local_98, a1->f0x28_16, v10);
    return;
}

void sub_142b85aa0(struct s_142b85aa0_0 *a1)
{
    struct s_141896810_1 *v1;

    v1 = (struct s_141896810_1 *)sub_145049640(*(uint32_u *)(a1->f0x30_64 + 156));
    if (v1 == NULL) {
        return;
    }
    sub_142b858e0(a1, v1); return;
}
