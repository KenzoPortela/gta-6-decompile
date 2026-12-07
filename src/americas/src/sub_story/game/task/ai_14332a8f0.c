#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14332a8f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/renderer/renderer_140d11730.h"
#include "americas/src/sub_story/game/network/network_14190f1b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14330b5b0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144e737c0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef66b0.h"
#include "americas/src/sub_story/game/text/text_144fc04a0.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/task/ai_1452f0240.h"

void sub_14332a8f0(struct s_14332a8f0_0 *a1, struct s_14332a8f0_1 *a2, struct s_14332a8f0_2 *a3, uint8_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t r14;
    uint8_t v1, v3, v4, v5, v9, v10, v12, v15, v16, v17, v20, v24, v25, v27, v28, v30, v31, v33, v36,
        v37, v39, v41, v44;
    uint32_t v2, v11, v23, v26, v34;
    struct s_14332a8f0_33 *v6;
    uint64_t v7, v8, v13, v14, v35, v40;
    struct s_14332a8f0_34 *v18, *v22;
    bool v19, v29;
    struct s_14332a8f0_35 *v21;
    void *v32;
    struct s_14332a8f0_37 *v38;
    struct s_14332a8f0_39 *v42;
    struct s_14332a8f0_40 *v43;
    uint32_t local_34;

    v1 = (a1->f0x8_8 & 0xfb) | (a4 << 2);
    a1->f0x8_8 = v1;
    v2 = a3->f0x9c_32;
    a1->f0x0_32 = v2;
    v3 = (v1 & 0xfe) | (uint8_t)sub_144e72530(v2);
    a1->f0x8_8 = v3;
    v4 = (v3 & 0xfd) | ((uint8_t)sub_144ead9e0(*(uint32_u *)(a3->f0x20_64 + 612)) << 1);
    v5 = v4;
    a1->f0x8_8 = v4;
    v6 = (struct s_14332a8f0_33 *)sub_144fc04a0(a3->f0x9c_32);
    if (v6 == NULL) {
        v7 = 0;
    } else {
        sub_140019da0(v6->f0x14_32, &local_34);
        v7 = local_34;
        r14 = (uint64_t)&local_34;
    }
    a1->f0x4_32 = v7;
    v8 = sub_140c5f790(v7);
    if (v8 != 0) {
        v9 = (a1->f0x9_8 & 0xfe) | (*(uint32_u *)v8 == 2);
        a1->f0x9_8 = v9;
        a1->f0x9_8 = (v9 & 0xfd) | ((*(uint32_u *)v8 == 1) << 1);
        v10 = (v4 & 0xbf) | ((uint8_t)sub_14190f1b0(*(uint32_u *)v8) << 6);
        a1->f0x8_8 = v10;
        v5 = v10;
    }
    v11 = a3->f0x9c_32;
    if ((uint8_t)sub_144e52850(v11) == 0) {
        v12 = 0;
    } else {
        v13 = sub_144da28f0(v11);
        v12 = ((uint8_t)v13 ^ 1) << 3;
    }
    a1->f0x8_8 = (v5 & 0xf7) | v12;
    v14 = sub_140d11730(a3, 1);
    v15 = a1->f0x8_8;
    v16 = (v15 & 0x7f) | ((uint8_t)v14 << 7);
    v17 = v16;
    a1->f0x8_8 = v16;
    v18 = (struct s_14332a8f0_34 *)sub_144ef6280(a3->f0x9c_32);
    v19 = v18 == NULL;
    if (!v19 && ((v18->f0x95_8 & 1) != 0 || (v18->f0x121_8 & 1) != 0)) {
        a1->f0x9_8 = a1->f0x9_8 | 1;
        v20 = v15 | 0x80;
        a1->f0x8_8 = v20;
        v17 = v20;
    }
    v21 = (struct s_14332a8f0_35 *)a5;
    if ((v17 & 8) == 0) {
        v22 = (struct s_14332a8f0_34 *)sub_144e59150(a3->f0x9c_32);
        v23 = v22->f0x3c_32 & 0x8000;
        v24 = v23 >> 10;
        if (!v19 && v23 == 0) {
            if ((v18->f0x98_8 & 4) != 0) {
                v25 = v17 | 0x20;
                a1->f0x8_8 = v25;
                v18 = v22;
                goto L_b21;
            }
            v24 = (v18->f0x124_8 << 3) & 0x20;
        }
        a1->f0x8_8 = (v17 & 0xd7) | v24;
        if (v24 != 0) {
            v18 = v22;
        } else {
            v26 = v22->f0x3c_32;
            v27 = (uint8_t)(v26 >> 4) & 0x10;
            v28 = (v17 & 0xc7) | v27;
            v18 = (struct s_14332a8f0_34 *)(((uint64_t)(v26 >> 4) & 0xffffffffffffff00) | v27);
            a1->f0x8_8 = v28;
        }
    }
L_b21:
    v29 = v21 == NULL;
    if (v29) {
        v30 = 0;
    } else {
        v30 = (v21->f0x20_32 == 0xa36d413e) << 2;
    }
    v31 = (a1->f0x9_8 & 0xfb) | v30;
    a1->f0x9_8 = v31;
    if (a2 == NULL || a2->f0x30_8 != 3) {
        a2 = NULL;
    }
    v32 = (void *)a6;
    v33 = 8;
    if (!v29 && *(int8_t *)(v21->f0x10_64 + 849) >= 0) {
        if (a2 == NULL) {
            v33 = 0;
        } else {
            v34 = v21->f0x20_32;
            v35 = sub_144ef66b0(a2->f0x20_64);
            v33 = (v34 == (uint32_t)v35) << 3;
        }
    }
    v36 = (v31 & 0xf7) | v33;
    a1->f0x9_8 = v36;
    v37 = (v36 & 0xdf) | ((uint8_t)sub_14330b970(v21, *(uint64_u *)v32) << 5);
    a1->f0x9_8 = v37;
    if (a2 == NULL) {
        return;
    }
    v38 = (struct s_14332a8f0_37 *)sub_14504fd40(a2);
    if (v38 == NULL) {
        v39 = 0;
    } else {
        v40 = sub_144e737c0(v38->f0x70_64, v38->f0x78_64, 2);
        v39 = (uint8_t)v40 << 4;
    }
    v41 = (v37 & 0xef) | v39;
    a1->f0x9_8 = v41;
    v42 = (struct s_14332a8f0_39 *)sub_1452f0240(*(uint64_u *)(sub_144da10f0(a2->f0x9c_32) + 1616));
    if (v42 != NULL) {
        v43 = (struct s_14332a8f0_40 *)v42->f0x128_64;
        if (v43 != NULL) {
            v44 = (v41 & 0xbf) | ((v43->f0x80_8 << 2) & 0x40);
            a1->f0x9_8 = v44;
            a1->f0x9_8 = (v44 & 0x7f) | (v43->f0x80_8 & 0x80);
            a1->f0xa_8 = (a1->f0xa_8 & 0xfe) | ((uint8_t)(v43->f0x78_32 >> 22) & 1);
        }
    }
    return;
}
