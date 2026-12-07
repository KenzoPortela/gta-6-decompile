#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141cff1c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140008cd0.h"
#include "americas/src/sub_story/game/audio/audio_140008ce0.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/system/system_140324530.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/audio/audio_141cf0cb0.h"
#include "americas/src/sub_story/game/audio/audio_142219b60.h"
#include "americas/src/sub_story/game/peds/peds_144da2350.h"
#include "americas/src/sub_story/game/system/system_1455aa450.h"
#include "americas/src/sub_story/game/scene/scene_14591dab0.h"

void *sub_141cff1c0(void)
{
    void *v1;
    uint64_t v2;
    uint8_t local_30[24];

    v1 = *(ptr_u *)&g_1471be5d0;
    if (v1 == NULL) {
        *(uint8_t *)&local_30[16] = 0;
        *(uint64_u *)local_30 = 32;
        *(uint64_u *)&local_30[8] = 0;
        *(uint32_u *)&local_30[20] = 3;
        v2 = ((uint64_t)(sub_144da2350(((void *)(32)))));
        sub_141cff450((uint32_t)v2);
        sub_141cff250(((struct class_146187d60 *)(&g_1471be660)));
        ((struct class_146187d60 *)((struct class_146187d60 *)&g_1471be620))->ctor(&g_1471be660, ((struct s_14591db00_2 *)(local_30)));
        sub_141cff250(((struct class_146187d60 *)(&g_1471be620)));
        *(ptr_u *)&g_1471be5d0 = (void *)&g_1471be620;
        v1 = (void *)&g_1471be620;
    }
    return v1;
}

void sub_141cff250(struct s_141cff250_0 *a1)
{
    struct s_141cff250_32 *v1, *v4, *v5;
    struct s_141cff250_0 *v2, *v3, *v7, *v8;
    uint64_t v6, v22, v25, v28;
    void *v9;
    struct s_141cff250_33 *v10;
    uint8_t v11;
    uint32_t v12, v13, v15, v16, v17, v19, v20, v26;
    bool v14, v18, v24, v27, v29, v32;
    int64_t v21, v23, v30, v31;
    uint64_t local_38;

    v1 = (struct s_141cff250_32 *)sub_140324530();
    sub_1400fd6e0(((struct s_1400716e0_0 *)(sub_1455aa450())));
    v2 = (struct s_141cff250_0 *)v1->f0x0_64;
    if (v2 == NULL) {
        v3 = (struct s_141cff250_0 *)v1->f0x8_64;
        if (v3 != NULL) {
            v3->f0x8_64 = (uint64_t)a1;
            a1->f0x10_64 = v1->f0x8_64;
            v1->f0x8_64 = (uint64_t)a1;
            if (v1->f0x0_64 != 0) goto L_b13;
            v4 = v1;
            goto L_b12;
        }
        v5 = v1;
        v4 = v1;
    } else {
        for (;;) {
            v6 = VCALL(a1, 28)(a1);
            if (v6 < VCALL(v2, 28)(v2)) break;
            v7 = (struct s_141cff250_0 *)v2->f0x8_64;
            if (v7 != NULL) {
                v2 = v7;
            } else {
                break;
            }
        }
        v8 = (struct s_141cff250_0 *)v1->f0x0_64;
        if (v8 == v2) {
            a1->f0x8_64 = (uint64_t)v8;
            v9 = (void *)(v1->f0x0_64 + 16);
            v4 = v1;
            goto L_b11;
        }
        a1->f0x8_64 = (uint64_t)v2;
        v5 = (struct s_141cff250_32 *)v2->f0x10_64;
        a1->f0x10_64 = (uint64_t)v5;
        v4 = ((struct s_141cff250_32 *)(((char *)((void *)v2)) + 16));
    }
    v9 = ((char *)((void *)v5)) + 8;
L_b11:
    *(ptr_u *)v9 = a1;
L_b12:
    v4->f0x0_64 = (uint64_t)a1;
L_b13:
    v1->f0x10_64 = v1->f0x10_64 + 1;
    v10 = (struct s_141cff250_33 *)sub_1455aa450();
    v11 = v10->f0x20_8;
    v10->f0x20_8 = v11 - 1;
    if (v11 != 1) {
        return;
    }
    v10->f0x18_64 = 0xffffffffffffffff;
    v12 = v10->f0x0_32;
    for (;;) {
        v13 = atomic_cas32((uint64_t)v10, v12, v12 & 0xfeffffff);
        v14 = v12 == v13;
        v15 = v14 ? (uint64_t)v12 : (uint64_t)v13;
        if (v12 != v13) {
            v12 = v15;
        } else {
            break;
        }
    }
    if ((v15 & 0xff0000) == 0) {
        if ((v15 & 0xff00) == 0) {
            return;
        }
        v16 = v10->f0x0_32;
        for (;;) {
            v17 = atomic_cas32((uint64_t)v10, v16, v16 & 0xffff00ff);
            v18 = v16 == v17;
            v19 = v18 ? (uint64_t)v16 : (uint64_t)v17;
            if (v16 != v17) {
                v16 = v19;
            } else {
                break;
            }
        }
        v20 = (v19 >> 8) & 0xff;
        if (v20 == 0) {
            return;
        }
        v21 = v10->f0x8_64;
        v22 = (uint64_t)v20 << 32;
        local_38 = v21;
        for (;;) {
            if (v21 < 0) {
                if ((uint8_t)sub_1400062d0(((char *)((void *)v10)) + 8, v20, &local_38) != 0) break;
                v21 = local_38;
            } else {
                v23 = atomic_cas64((uint64_t)&v10->f0x8_64, (uint64_t)v21, v21 + v22);
                v24 = v21 == v23;
                v21 = v24 ? v21 : v23;
                if (local_38 == (uint64_t)v21) break;
                local_38 = v21;
            }
        }
    } else {
        v25 = v15 & 0xfeffffff;
        do {
            if (((uint32_t)v25 & 0xff0000) == 0) {
                return;
            }
            v26 = atomic_cas32((uint64_t)v10, (uint32_t)v25, (uint32_t)(v25 - 0x10000));
            v27 = (uint32_t)v25 == v26;
            v28 = v27 ? (uint64_t)(uint32_t)v25 : (uint64_t)v26;
            v29 = (uint32_t)v25 != v26;
            if (v29) {
                v25 = v28;
            } else {
                v30 = v10->f0x10_64;
                for (;;) {
                    local_38 = v30;
                    for (;;) {
                        if (v30 > -1) {
                            v31 = atomic_cas64((uint64_t)&v10->f0x10_64, (uint64_t)v30, (uint64_t)(v30 + 4294967296));
                            v32 = v30 == v31;
                            v30 = v32 ? v30 : v31;
                            if (local_38 == (uint64_t)v30) goto break_b29;
                            break;
                        }
                        if ((uint8_t)sub_1400062d0(((char *)((void *)v10)) + 16, 1, &local_38) != 0) goto break_b29;
                        v30 = local_38;
                    }
                }
            }
        break_b29:;
        } while (v29);
    }
    return;
}

void sub_141cff450(uint32_t a1)
{
    uint64_t rsi;
    uint64_t v1, v3;
    uint32_t v2;

    ((struct class_1465f5420 *)((struct class_1465f5420 *)&g_1471be660))->ctor(8, ((uint64_t)(&g_1471be600)), a1);
    *(ptr_u *)&g_1471be660 = (void *)&g_1465f52e0;
    v1 = *(uint64_u *)&g_1471bf8e8;
    v2 = (rsi & 0xffffffffffff0000) | 16;
    v3 = 0;
    while (v1 != 0) {
        sub_141cf0cb0(((struct s_141cf0cb0_0 *)(*(uint64_u *)&g_1471bf8e0 + v3)), &g_1471be660, &g_1471bf8e0, (uint16_t)v2);
        v2 = v2 + 16;
        v3 = v3 + 184;
        v1 = v1 - 1;
    }
    return;
}
