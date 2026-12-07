#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14036da40.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/renderer/renderer_140034860.h"
#include "americas/src/sub_story/game/peds/peds_140250850.h"
#include "americas/src/sub_story/game/renderer/renderer_14521b7f0.h"
#include "americas/src/sub_story/game/animation/animation_14521bc40.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t sub_14036da40(struct s_14036da40_0 *a1)
{
    uint64_t rbp;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_14036da40_32 *v1;
    struct s_14036da40_0 *v2;
    uint16_t v3;
    uint64_t v4, v5, v6, v7;
    uint8_t local_68[12];
    uint8_t local_58[12];
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r14;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = rbx;
    v1 = (struct s_14036da40_32 *)a1->f0x100_64;
    v2 = (struct s_14036da40_0 *)a1->f0x4a0_64;
    if ((a1->f0x468_64 | v1->f0x1a0_64 | (uint64_t)v2) == 0) {
        return (uint64_t)v1;
    }
    v3 = *(uint16_u *)((v2 == NULL ? (uint64_t)a1 : (uint64_t)v2) + 468);
    if (v3 == 0) {
        v4 = 0;
        v5 = (uint64_t)local_68;
    } else {
        v6 = (uint32_t)v3 * 48;
        __chkstk();
        v4 = (uint64_t)local_68 - v6;
        v5 = v4;
    }
    if (v2 != NULL) {
        *(uint64_u *)local_58 = v4;
        *(uint32_u *)&local_58[8] = v3;
        v7 = v5 - 48;
    } else {
        *(uint64_u *)local_58 = v4;
        *(uint32_u *)&local_58[8] = v3;
        v7 = v5 - 48;
        v2 = a1;
    }
    *(uint64_u *)(v7 + 32) = 0;
    sub_140034860(v2, 1, local_58, a1, 0);
    *(uint64_u *)local_68 = v4;
    *(uint32_u *)&local_68[8] = v3;
    sub_14521b7f0(a1->f0x100_64, local_58);
    v1 = (struct s_14036da40_32 *)sub_14521bc40(a1, 0, local_58, local_68);
    return (uint64_t)v1;
}
