#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1457bcc60.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/script/script_140aec2a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141756360.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/network/network_1454bfed0.h"

void sub_1457bcc60(struct s_1457bcc60_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a1->f0x14_32;
    if (v1 != 0) {
        v2 = v1;
        do {
            sub_1457bcca0(*(uint64_u *)(a1->f0x18_64 + (v2 << 3) - 8), a2);
            v2 = v2 - 1;
        } while (v2 != 0);
    }
    return;
}

void sub_1457bcca0(struct s_1457bcca0_0 *a1, uint32_t a2)
{
    uint64_t v1, v4;
    uint32_t v2;
    struct s_1457bcca0_32 *v3;
    struct s_141756360_0 *v5;
    uint32_t local_8c;
    uint8_t local_88[8];
    uint8_t local_80[104];

    if (a1->f0x8_32 != 2) {
        return;
    }
    v1 = a2;
    sub_1454bfed0(&local_8c, a1->f0xc_32);
    v2 = local_8c;
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_1457bcca0_32 *)sub_144f61f30(v2);
    if (v3 == NULL) {
        return;
    }
    if (v3->f0x344_8 == 7) {
        return;
    }
    v4 = sub_144f61f30(local_8c) + 836;
    if (*(uint8_t *)v4 != 4 && *(uint8_t *)v4 != 5) {
        if (*(uint8_t *)v4 != 6) {
            sub_140644b10(local_88, 2);
            v5 = (struct s_141756360_0 *)sub_144f61f30(local_8c);
            *(uint128_u *)&local_80[80] = 0;
            *(uint64_u *)&local_80[96] = 0;
            sub_141756360(v5, a1->f0x10_32, local_80, v1);
            sub_140644920(local_88);
        }
    }
    return;
}
