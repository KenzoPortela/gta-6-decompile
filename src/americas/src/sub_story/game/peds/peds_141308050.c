#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141308050.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/scene/scene_1400ff240.h"
#include "americas/src/sub_story/game/animation/animation_14036c0a0.h"
#include "americas/src/sub_story/game/script/script_14074bad0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/scene/scene_140c371e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/control/control_1417f70e0.h"
#include "americas/src/sub_story/game/audio/audio_14205b620.h"
#include "americas/src/sub_story/game/streaming/streaming_1437ea390.h"
#include "americas/src/sub_story/game/physics/physics_144fd7720.h"

void sub_141308050(struct s_14074bad0_0 *a1)
{
    sub_1413081a0(a1);
    sub_141308080(a1);
    sub_141308100(a1);
    sub_1413082b0(a1); return;
}

void sub_141308080(struct s_141308080_0 *a1)
{
    void *v1;
    struct s_141308080_32 *v2;
    struct s_140c1bb10_0 *v3;
    uint64_t v4, v5;

    v1 = (void *)sub_140c37410(a1, a1->f0x54_32);
    if (v1 == NULL) {
        return;
    }
    v2 = *(ptr_u *)&g_14ab56e38;
    if (v2 != NULL) {
        v3 = (struct s_140c1bb10_0 *)sub_14205b620(v1);
        if (v3 != NULL) {
            v4 = a1->f0x8_64 & 0xfffffffffffffff0;
            v5 = sub_144fd7720(v2->f0x9c_32, 1);
            sub_1417f70e0(v3, 0xc48ce84f);
            if (v5 == v4) {
                sub_140c1bb10(v3, 0xc48ce84f); return;
            }
        }
    }
    return;
}

void sub_141308100(struct s_141308100_0 *a1)
{
    struct s_141308100_32 *v1;
    uint64_t v2;
    uint8_t v3;
    struct s_140c1bb10_0 *v4;
    uint32_t v5;

    if (*(uint32_u *)&g_148fe3fd0 == 0) {
        return;
    }
    v1 = (struct s_141308100_32 *)sub_140c37410(a1, a1->f0x54_32);
    if (v1 == NULL) {
        return;
    }
    v2 = sub_1437eadc0(a1, a1->f0x54_32);
    v3 = v1->f0xc0_32;
    v4 = (struct s_140c1bb10_0 *)sub_14205b620(v1);
    if (v4 == NULL) {
        return;
    }
    if ((uint8_t)v2 == 0) {
        if ((v3 & 1) == 0) {
            return;
        }
        sub_1417f70e0(v4, *(uint32_u *)&g_148fe3fd0);
        v5 = v1->f0xc0_32 & 0xfffffffe;
    } else {
        sub_1417f70e0(v4, *(uint32_u *)&g_148fe3fd0);
        sub_140c1bb10(v4, *(uint32_u *)&g_148fe3fd0);
        v5 = v1->f0xc0_32 | 1;
    }
    v1->f0xc0_32 = v5;
    return;
}

void sub_1413081a0(struct s_1413081a0_0 *a1)
{
    uint32_t v1, v6, v11, v12;
    void *v2;
    uint64_t v3, v4;
    uint8_t v5, v8;
    struct s_1413081a0_32 *v7;
    struct s_140c1bb10_0 *v9;
    struct s_1413081a0_33 *v10;

    v1 = *(uint32_u *)&g_148fe3f6c;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_148fe3f70;
    v3 = (uint64_t)v1 << 2;
    v4 = 0;
    v5 = a1->f0x54_32 == 0;
    do {
        v6 = *(uint32_u *)(v2 + v4);
        v7 = (struct s_1413081a0_32 *)sub_140c37410(a1, v6);
        if (v7 == NULL) goto continue_b12;
        v8 = v7->f0xc0_32;
        v9 = (struct s_140c1bb10_0 *)sub_14205b620(v7);
        if (v9 == NULL) goto continue_b12;
        v10 = (struct s_1413081a0_33 *)sub_140c373a0(v6);
        if (v10 == NULL) goto continue_b12;
        if ((v5 & 1) == 0) {
            if ((v8 & 2) == 0) {
                v5 = v5 | ((v10->f0x24_8 & 4) == 0);
                goto continue_b12;
            }
            sub_1417f70e0(v9, *(uint32_u *)&g_148fe3fcc);
            v11 = v7->f0xc0_32 & 0xfffffffd;
            v7->f0xc0_32 = v11;
        } else if ((v10->f0x24_8 & 8) == 0) {
            sub_1417f70e0(v9, *(uint32_u *)&g_148fe3fcc);
            sub_140c1bb10(v9, *(uint32_u *)&g_148fe3fcc);
            v12 = v7->f0xc0_32 | 2;
            v7->f0xc0_32 = v12;
            v5 = v5 | ((v10->f0x24_8 & 4) == 0);
            goto continue_b12;
        }
        v5 = v5 | ((v10->f0x24_8 & 4) == 0);
    continue_b12:
        v4 = v4 + 4;
    } while (v3 != v4);
    return;
}

void sub_1413082b0(struct s_14074bad0_0 *a1)
{
    uint32_t v1, v4, v7, v9, v11, v13, v15, v16, v17, v19, v21, v23, v27;
    void *v2, *v3, *v26;
    struct s_1413082b0_32 *v5;
    struct s_1413082b0_33 *v6;
    uint64_t v8, v10, v12, v20, v22;
    uint8_t v14, v18, v24, v25;

    v1 = *(uint32_u *)&g_148fe3f6c;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_148fe3f70;
    v3 = v2 + ((uint64_t)v1 << 2);
    do {
        v4 = *(uint32_u *)v2;
        v5 = (struct s_1413082b0_32 *)sub_140c37410(a1, v4);
        if (v5 == NULL) goto continue_b23;
        v6 = (struct s_1413082b0_33 *)sub_140c83120(a1, v4);
        if (v6 == NULL) goto continue_b23;
        v7 = v6->f0x110_32;
        if (v7 == 0) {
            v8 = __clobbered_r10;
        } else {
            v9 = *(uint32_u *)&g_148fe3f88;
            if (v9 == 0) {
                v8 = __clobbered_r10;
            } else {
                v10 = *(uint64_u *)&g_148fe3f90;
                v11 = v9 - 1;
                v12 = v11 & v7;
                v13 = *(uint32_u *)(v10 + (v12 << 2));
                v14 = v13 != 0;
                if (v13 == 0 || v13 == v7) {
                    v8 = v13;
                } else {
                    v8 = v10 + 4;
                    do {
                        v12 = (uint32_t)((v8 + (v12 << 2) - v10) >> 2) & v11;
                        v15 = *(uint32_u *)(v10 + (v12 << 2));
                        v14 = v15 != 0;
                    } while (v15 != 0 && v15 != v7);
                }
                if (v14 != 0) {
                    v16 = *(uint32_u *)&g_148fe3f78;
                    if (((v4 == 0) | (v16 == 0)) != 0) goto L_b20;
                    v17 = v16;
                    v18 = 0;
                    goto L_b15;
                }
            }
        }
        v19 = *(uint32_u *)&g_148fe3f78;
        if (((v4 == 0) | (v19 == 0)) == 0) {
            v17 = v19;
            v18 = 1;
        L_b15:
            v20 = *(uint64_u *)&g_148fe3f80;
            v21 = v17 - 1;
            v22 = v21 & v4;
            v23 = *(uint32_u *)(v20 + (v22 << 2));
            v24 = v23 != 0;
            v25 = v24;
            if (((v23 != v4) & v24) == 1) {
                v26 = (void *)(v20 + 4);
                do {
                    v22 = (uint32_t)(((uint64_t)v26 + (v22 << 2) - v20) >> 2) & v21;
                    v27 = *(uint32_u *)(v20 + (v22 << 2));
                    v25 = v27 != 0;
                } while (v27 != 0 && v27 != v4);
            }
            if (((v18 ^ 1) | v25) != 1) goto L_b21;
        L_b20:
            sub_1417f70e0(v6, *(uint32_u *)&g_148fe3fd4);
            sub_140c1bb10(v6, *(uint32_u *)&g_148fe3fd4);
            v5->f0xc0_8 = v5->f0xc0_8 | 4;
            goto continue_b23;
        }
    L_b21:
        if ((v5->f0xc0_8 & 4) != 0) {
            sub_1417f70e0(v6, *(uint32_u *)&g_148fe3fd4);
            v5->f0xc0_8 = v5->f0xc0_8 & 0xfb;
        }
    continue_b23:
        v2 = v2 + 4;
    } while (v2 != v3);
    return;
}
