#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6b030.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/task/ai_1401517b0.h"
#include "americas/src/sub_story/game/text/text_14042a280.h"
#include "americas/src/sub_story/game/peds/peds_140432390.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/task/ai_140c4e860.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_145253d80.h"

void sub_140c6b030(struct s_140c6b030_0 *a1)
{
    struct s_140c6b030_32 *v1;

    class_146544000__vf4_off1(sub_144db6340(a1->f0x9c_32));
    sub_145253d80(a1);
    v1 = (struct s_140c6b030_32 *)sub_144db7a10(a1->f0x9c_32);
    if (v1 != NULL) {
        v1->f0x4d0_8 = v1->f0x4d0_8 | 8;
    }
    return;
}

void class_146544000__vf4_off1(struct s_140c6b070_0 *a1)
{
    void *v1;
    uint64_t v2, v4;
    uint32_t v3, v5;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    sub_140c6b170(*(uint64_u *)(v1 + 32), v1);
    v2 = ((uint32_t)*(uint16_u *)(v1 + 234) & 0x3c) + (uint64_t)g_14a4aca34;
    v3 = atomic_add32(v2, 0xffffffff);
    v4 = ((uint64_t)*(uint8_t *)(v1 + 250) << 2) + (uint64_t)g_14a4ac968;
    v5 = atomic_add32(v4, 0xffffffff);
    sub_1401517b0(*(uint64_u *)&g_14ab56e30, v1);
    sub_1404323f0(v1);
    sub_140c6b0f0((void *)a1 + 1632);
    a1->f0x8_8 = a1->f0x8_8 | 1;
    return;
}

void sub_140c6b0f0(struct s_140c6b0f0_0 *a1)
{
    struct s_140c6b0f0_32 *v1;
    uint64_t v2, v3;

    v1 = (struct s_140c6b0f0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    sub_14087d240((void *)v1 + 2128);
    v2 = v1->f0x858_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    v1->f0x858_64 = 0;
    sub_14087d240((void *)v1 + 2112);
    v3 = v1->f0x848_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 96);
    a1->f0x10_64 = 0;
    return;
}

void sub_140c6b170(struct s_140c6b170_0 *a1, void *a2)
{
    struct s_140c6b170_32 *v1;
    uint32_t v2, v3, v4, v12, v14, v16;
    bool v5, v13, v18, v22;
    struct s_140c6b170_33 *v6;
    uint16_t v7, v10;
    void *v8;
    uint64_t v9, v11;
    int64_t v15, v17, v19, v20, v21;
    uint64_t local_40;

    if (a2 == NULL) {
        return;
    }
    v1 = *(ptr_u *)&g_14abbe8c8;
    v2 = ((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32;
    if (v2 > 0xffff) {
        return;
    }
    v3 = *(uint32_u *)&g_148fe0898;
    for (;;) {
        if ((v3 & 0x10000ff) == 0) {
            v4 = atomic_cas32((uint64_t)&g_148fe0898, v3, v3 | 0x1000000);
            v5 = v3 == v4;
            if (v3 != v4) {
                v3 = v5 ? (uint64_t)v3 : (uint64_t)v4;
                continue;
            }
            v6 = (struct s_140c6b170_33 *)a1->f0xf8_64;
            v7 = v6->f0x8b8_16;
            if (v7 == 0) {
                sub_140465670(&g_148fe0898); return;
            }
            v8 = (void *)v6->f0x8b0_64;
            v9 = 0;
            for (;;) {
                if (v2 == *(uint16_u *)(v8 + (v9 << 1))) break;
                v9 = v9 + 1;
                if (v7 == v9) {
                    sub_140465670(&g_148fe0898); return;
                }
            }
            v10 = v7 - 1;
            v6->f0x8b8_16 = v10;
            *(uint16_u *)(v8 + ((uint64_t)(uint32_t)v9 << 1)) = *(uint16_u *)(v8 + ((uint64_t)v10 << 1));
            sub_140465670(&g_148fe0898); return;
        }
        v11 = v3;
        v12 = atomic_cas32((uint64_t)&g_148fe0898, v3, v3 + 0x10000);
        v13 = v3 == v12;
        if (v3 != v12) {
            v3 = v13 ? v11 : (uint64_t)v12;
            continue;
        }
        v14 = ((uint32_t)*(uint64_u *)&g_148fe08a8 >> 7) & 0xffffff;
        if (v14 != 0) {
            v15 = *(uint64_u *)&g_148fe08a8;
            v16 = v14;
            for (;;) {
                if (v15 < 4294967296) {
                    pause();
                    v15 = *(uint64_u *)&g_148fe08a8;
                } else {
                    v17 = atomic_cas64((uint64_t)&g_148fe08a8, (uint64_t)v15, (uint64_t)(v15 + -4294967296));
                    v18 = v15 == v17;
                    v19 = v18 ? v15 : v17;
                    if (v15 == v19) goto L_b19;
                    v15 = v19;
                }
                if (v16 == 1) break;
                v16 = v16 - 1;
            }
        }
        v20 = *(uint64_u *)&g_148fe08a8;
        do {
            local_40 = v20;
            for (; v20 <= 4294967295; v20 = local_40) {
                if ((uint8_t)sub_140006180(&g_148fe08a8, 1, &local_40) != 0) goto L_b19;
            }
            v21 = atomic_cas64((uint64_t)&g_148fe08a8, (uint64_t)v20, (uint64_t)(v20 + -4294967296));
            v22 = v20 == v21;
            v20 = v22 ? v20 : v21;
        } while (local_40 != (uint64_t)v20);
    L_b19:
        v3 = v11;
    }
}
