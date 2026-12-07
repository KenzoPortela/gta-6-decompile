#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140bd3530.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/system/system_1405184c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14087b130.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void sub_140bd3530(struct s_140bd3530_0 *a1)
{
    struct s_140bd3530_32 *v1;
    struct s_140066b50_0 *v2;
    uint32_t v3, v6, v9, v10, v11, v12, v29, v30, v32, v33;
    uint64_t v4, v5, v7, v8, v13, v14, v15, v19, v20, v21, v22, v23, v24, v25, v27, v28;
    struct s_140bd3530_33 *v16;
    float v17, v18;
    void *v26, *v31;
    uint8_t local_69;

    v1 = (struct s_140bd3530_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140066b50_0 *)sub_144e6e9f0(sub_144e6ea40(v1->f0x9c_32));
    sub_140bd3810(a1, v2);
    if ((uint8_t)sub_1405185e0(a1) != 0) {
        a1->f0x120_8 = 1;
        if (a1->f0x11c_32 == -1) {
            return;
        }
        v3 = a1->f0xc_32;
        if (v3 == 0) {
            a1->f0x11c_32 = 0xffffffff;
            return;
        }
        v4 = 4;
        v5 = 0;
        v6 = v3;
        do {
            v7 = a1->f0x10_64 + v4;
            if (*(uint32_u *)v7 != -1) {
                v8 = *(uint32_u *)*(uint64_u *)(v7 + 4);
                *(uint32_u *)v7 = 0xffffffff;
                sub_1402191e0(v2, v8 | 0x100000000);
                v6 = a1->f0xc_32;
            }
            v5 = v5 + 1;
            v4 = v4 + 16;
        } while (v5 < v6);
        a1->f0x11c_32 = 0xffffffff;
    } else {
        if (a1->f0x120_8 == 1) {
            sub_14087c610(a1); return;
        }
        v9 = *(uint32_u *)&g_14abbef40;
        if (v9 > a1->f0x118_32) {
            v10 = a1->f0xc_32;
            if (v10 == 0) {
                v11 = 0;
            } else {
                v12 = v9 + 500;
                v13 = 0;
                v14 = 0;
                v11 = v10;
                do {
                    v15 = a1->f0x10_64 + v13;
                    if (v9 > *(uint32_u *)v15) {
                        v16 = *(ptr_u *)(v15 + 8);
                        v17 = v16->f0x8_f32;
                        v18 = v16->f0x4_f32;
                        v19 = *(uint64_u *)&g_146df5b88;
                        v20 = (uint64_t)v16->f0x0_32 | 0x100000000;
                        v21 = (uint64_t)(uint32_t)v19 * 0x5cdcfaa7 + (v19 >> 32);
                        *(uint64_u *)&g_146df5b88 = v21;
                        *(uint32_u *)v15 = (uint32_t)f32_to_i64_trunc(f32_fma((float)(int32_t)((uint32_t)v21 & 0x7fff), (v17 - v18) * 3.051851e-5f, v18) * 1000.0f) + v9;
                        *(uint32_u *)(v15 + 4) = v12;
                        local_69 = 1;
                        sub_140264ac0(v2, v20, &local_69, 0x8000);
                        sub_140437e10(v2, v20, 0);
                        v11 = a1->f0xc_32;
                    }
                    v14 = v14 + 1;
                    v13 = v13 + 16;
                } while (v14 < v11);
            }
            if (v9 <= a1->f0x11c_32) goto L_b30;
        } else {
            if (v9 <= a1->f0x11c_32) {
                return;
            }
            v11 = a1->f0xc_32;
        }
        if (v11 != 0) {
            v22 = 4;
            v23 = 0;
            do {
                v24 = a1->f0x10_64 + v22;
                if (v9 > *(uint32_u *)v24) {
                    v25 = *(uint32_u *)*(uint64_u *)(v24 + 4);
                    *(uint32_u *)v24 = 0xffffffff;
                    sub_1402191e0(v2, v25 | 0x100000000);
                    v11 = a1->f0xc_32;
                }
                v23 = v23 + 1;
                v22 = v22 + 16;
            } while (v23 < v11);
        L_b30:
            if (v11 != 0) {
                v26 = (void *)a1->f0x10_64;
                v27 = (uint64_t)v11 << 4;
                v28 = 0;
                v29 = 0xffffffff;
                v30 = 0xffffffff;
                for (;;) {
                    v31 = v26 + v28;
                    v32 = *(uint32_u *)v31;
                    v33 = *(uint32_u *)(v31 + 4);
                    v29 = v32 < v29 ? v32 : v29;
                    v30 = v33 < v30 ? v33 : v30;
                    v28 = v28 + 16;
                    if (v27 == v28) goto L_b33;
                }
            }
        }
        v29 = 0xffffffff;
        v30 = 0xffffffff;
    L_b33:
        a1->f0x118_32 = v29;
        a1->f0x11c_32 = v30;
    }
    return;
}

void sub_140bd3810(void *a1, struct s_140066b50_0 *a2)
{
    void *v1, *v2, *v3;

    v1 = a1 + 289;
    if (*(uint8_t *)v1 == 1) {
        *(uint8_t *)v1 = (uint8_t)sub_140066b50(a2, 0x1b1c1a7c3);
    }
    v2 = a1 + 290;
    if (*(uint8_t *)v2 == 1) {
        *(uint8_t *)v2 = (uint8_t)sub_140066b50(a2, 0x5670d69d);
    }
    v3 = a1 + 291;
    if (*(uint8_t *)v3 == 1) {
        *(uint8_t *)v3 = (uint8_t)sub_140066b50(a2, 0x58667db5);
    }
    return;
}
