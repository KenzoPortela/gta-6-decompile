#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1457902a0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/script/script_140aec2a0.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/network/network_1454bfed0.h"
#include "americas/src/sub_story/game/renderer/renderer_1457903b0.h"

void sub_1457902a0(struct s_1457902a0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a1->f0x14_32;
    if (v1 != 0) {
        v2 = v1;
        do {
            sub_1457902e0(*(uint64_u *)(a1->f0x18_64 + (v2 << 3) - 8), a2, a3);
            v2 = v2 - 1;
        } while (v2 != 0);
    }
    return;
}

void sub_1457902e0(struct s_1457902e0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    struct s_1457902e0_32 *v2;
    uint64_t v3;
    struct s_1457903b0_0 *v4;
    uint32_t local_8c;
    uint8_t local_88[8];
    uint8_t local_80[104];

    if (a1->f0x8_32 != a2) {
        return;
    }
    sub_1454bfed0(&local_8c, a1->f0xc_32);
    v1 = local_8c;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1457902e0_32 *)sub_144f61f30(v1);
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x344_8 == 7) {
        return;
    }
    v3 = sub_144f61f30(local_8c) + 836;
    if (*(uint8_t *)v3 != 4 && *(uint8_t *)v3 != 5) {
        if (*(uint8_t *)v3 != 6) {
            sub_140644b10(local_88, 2);
            v4 = (struct s_1457903b0_0 *)sub_144f61f30(local_8c);
            *(uint128_u *)&local_80[80] = 0;
            *(uint64_u *)&local_80[96] = 0;
            sub_1457903b0(v4, a1->f0x10_32, local_80, (uint8_t)a3);
            sub_140644920(local_88);
        }
    }
    return;
}
