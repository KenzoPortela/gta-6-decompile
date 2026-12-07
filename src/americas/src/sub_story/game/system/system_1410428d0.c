#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1410428d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/system/system_140324ec0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/physics/physics_140c52380.h"
#include "americas/src/sub_story/game/task/ai_140dc59c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425da060.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/system/system_144e3c740.h"
#include "americas/src/sub_story/game/system/system_14501e9e0.h"
#include "americas/src/sub_story/game/peds/peds_1451ac2b0.h"
#include "americas/src/sub_story/game/audio/audio_145376d50.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1410428d0(struct s_1410428d0_0 *a1, uint8_t a2)
{
    void *v1, *v2, *v9;
    uint32_t v3, v6;
    struct s_14501e9e0_0 *v4;
    uint64_t v5;
    uint8_t v7;
    struct s_141042a50_0 *v8;

    sub_140dc5ae0((void *)a1 + 384, a2);
    v1 = (void *)a1 + ((uint32_t)a2 << 4);
    v2 = v1 + 340;
    v3 = *(uint32_u *)v2;
    if (v3 != 0) {
        v4 = *(ptr_u *)(v1 + 344);
        v5 = (uint64_t)v3 << 4;
        do {
            sub_14501e9e0(v4);
            v4 = (void *)v4 + 16;
            v5 = v5 - 16;
        } while (v5 != 0);
    }
    *(uint32_u *)v2 = 0;
    v6 = a1->f0x298_32;
    if ((v6 & 0x1fffffff) == 0) {
        if (a2 != 2) {
            v7 = 0;
            goto L_b10;
        }
    } else {
        if (a2 != 2) {
            if (a2 != 0) {
                v7 = 0;
                goto L_b10;
            }
            if ((uint8_t)sub_144e3c840(v6) != 3) {
                v7 = 0;
                goto L_b10;
            }
            sub_1451ac2b0((void *)a1 + 664, 0);
            v7 = 0;
            goto L_b10;
        }
        sub_144e3af50((void *)a1 + 664);
    }
    v7 = 1;
    if (a1->f0x18_32 != 0) {
        sub_145376d50((void *)a1 + 24);
    }
L_b10:
    v8 = (struct s_141042a50_0 *)a1->f0x2a0_64;
    if (v8 != NULL) {
        if (a2 == 1) {
            if (a1->f0xf3_8 != 1) goto L_141042999;
        } else if (a2 == 0) goto L_141042999;
        if (v7 == 0 || a1->f0xf2_8 != 0) goto L_b16;
    L_141042999:
        sub_141042a50(v8, (uint32_t)sub_141042a30(a2));
    }
L_b16:
    v9 = (void *)a1 + a2;
    *(uint8_t *)(v9 + 232) = 0;
    *(uint8_t *)(v9 + 235) = 0;
    *(uint8_t *)(v9 + 238) = 0;
    *(uint8_t *)(v9 + 241) = 0;
    *(uint8_t *)(v9 + 244) = 0;
    *(uint8_t *)(v9 + 247) = 0;
    return;
}

int32_t sub_141042a30(uint8_t a1)
{
    return (uint32_t)0x10100 >> ((a1 << 3) & 0x1f);
}

void sub_141042a50(struct s_141042a50_0 *a1, uint64_t a2)
{
    uint32_t v1, v4, v5, v10, v13, v15, v17;
    uint64_t v2, v8, v12;
    uint8_t v3, v7, v9, v11;
    bool v6, v14, v19, v23;
    int64_t v16, v18, v20, v21, v22;
    uint8_t local_50[16];

    v1 = (uint8_t)a2;
    v2 = (uint64_t)a1 + (v1 >> 3) + 1616;
    v3 = 1 << ((uint8_t)a2 & 7);
    if (!(((uint32_t)*(uint8_t *)v2 >> (v1 & 7)) & 1)) {
        return;
    }
    *(uint64_u *)&local_50[8] = a2;
    v4 = a1->f0x658_32;
    for (;;) {
        if ((v4 & 0x10000ff) == 0) {
            v5 = atomic_cas32((uint64_t)&a1->f0x658_32, v4, v4 | 0x1000000);
            v6 = v4 == v5;
            if (v4 != v5) {
                v4 = v6 ? (uint64_t)v4 : (uint64_t)v5;
                continue;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v7 = atomic_and8(v2, (uint8_t)~v3);
            v8 = *(uint64_u *)&local_50[8];
            sub_1425dfe20(a1, (uint8_t)v8, (uint8_t)(v8 + 1));
            sub_1425dfec0(a1, (uint32_t)v8);
            v9 = a1->f0x651_8;
            for (;;) {
                if (v9 == 2) break;
                v10 = v9;
                if (((uint32_t)*(uint8_t *)((void *)a1 + (v10 >> 3) + 1616) >> (v10 & 7)) & 1) break;
                v11 = v9 + 1;
                a1->f0x651_8 = v11;
                v9 = v11;
            }
            sub_140465670((void *)a1 + 1624); return;
        }
        v12 = v4;
        v13 = atomic_cas32((uint64_t)&a1->f0x658_32, v4, v4 + 0x10000);
        v14 = v4 == v13;
        if (v4 != v13) {
            v4 = v14 ? v12 : (uint64_t)v13;
            continue;
        }
        v15 = ((uint32_t)a1->f0x668_64 >> 7) & 0xffffff;
        if (v15 != 0) {
            v16 = a1->f0x668_64;
            v17 = v15;
            for (;;) {
                if (v16 < 4294967296) {
                    pause();
                    v16 = a1->f0x668_64;
                } else {
                    v18 = atomic_cas64((uint64_t)&a1->f0x668_64, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
                    v19 = v16 == v18;
                    v20 = v19 ? v16 : v18;
                    if (v16 == v20) goto L_b18;
                    v16 = v20;
                }
                if (v17 == 1) break;
                v17 = v17 - 1;
            }
        }
        v21 = a1->f0x668_64;
        do {
            *(uint64_u *)local_50 = v21;
            for (; v21 <= 4294967295; v21 = *(uint64_u *)local_50) {
                if ((uint8_t)sub_140006180((void *)a1 + 1640, 1, local_50) != 0) goto L_b18;
            }
            v22 = atomic_cas64((uint64_t)&a1->f0x668_64, (uint64_t)v21, (uint64_t)(v21 + -4294967296));
            v23 = v21 == v22;
            v21 = v23 ? v21 : v22;
        } while (*(uint64_u *)local_50 != (uint64_t)v21);
    L_b18:
        v4 = v12;
    }
}
