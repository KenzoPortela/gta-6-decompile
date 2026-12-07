#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141a86040.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/renderer/renderer_1416b6b50.h"
#include "americas/src/sub_story/game/streaming/streaming_141a86550.h"
#include "americas/src/sub_story/game/stats/stats_144fc2ca0.h"

void sub_141a86040(struct s_141a86040_0 *a1, struct s_141a86040_1 *a2, void *a3, uint64_t a4)
{
    struct s_141a86040_32 *v1;
    uint64_t v2, v3, v6, v8, v10, v11, v13, v15, v17, v18, v20, v22, v24, v25, v27, v29, v31, v32, v34,
        v36, v38, v39, v41;
    struct s_141a86550_1 *v4;
    uint32_t v5, v7, v12, v14, v19, v21, v26, v28, v33, v35, v40, v42;
    struct s_141a86040_33 *v9;
    struct s_141a86040_34 *v16;
    struct s_141a86040_35 *v23;
    struct s_141a86040_36 *v30;
    struct s_141a86040_37 *v37;

    v1 = (struct s_141a86040_32 *)a1->f0x30_64;
    if (v1 != NULL) {
        v2 = v1->f0x0_64;
        if (v2 != 0) {
            v3 = v1->f0x8_64;
            if (v3 != 0) {
                if (v3 != a2->f0x8_64 || v2 != a2->f0x0_64) goto L_b50;
                v4 = (void *)a1 + 48;
                sub_141a86550(a1, v4, a3, a4); return;
            }
        }
        v5 = v1->f0x10_32;
        v6 = sub_144fc2ca0(v5);
        a4 = (uint32_t)a4;
        if ((uint8_t)v6 != 0 && (a2->f0x0_64 == 0 || a2->f0x8_64 == 0)) {
            if ((uint8_t)sub_144fc2ca0(a2->f0x10_32) != 0) {
                v4 = (void *)a1 + 48;
                sub_141a86550(a1, v4, a3, a4); return;
            }
        }
    L_b50:
        v7 = v1->f0x10_32;
        v8 = sub_144fc2ca0(v7);
        a4 = (uint32_t)a4;
        if ((uint8_t)v8 == 0 && v7 == a2->f0x10_32) {
            v4 = (void *)a1 + 48;
            sub_141a86550(a1, v4, a3, a4); return;
        }
    }
    v9 = (struct s_141a86040_33 *)a1->f0x58_64;
    if (v9 != NULL) {
        v10 = v9->f0x0_64;
        if (v10 != 0) {
            v11 = v9->f0x8_64;
            if (v11 != 0) {
                if (v11 != a2->f0x8_64 || v10 != a2->f0x0_64) goto L_b16;
                v4 = (void *)a1 + 88;
                sub_141a86550(a1, v4, a3, a4); return;
            }
        }
        v12 = v9->f0x10_32;
        v13 = sub_144fc2ca0(v12);
        a4 = (uint32_t)a4;
        if ((uint8_t)v13 != 0 && (a2->f0x0_64 == 0 || a2->f0x8_64 == 0)) {
            if ((uint8_t)sub_144fc2ca0(a2->f0x10_32) != 0) {
                v4 = (void *)a1 + 88;
                sub_141a86550(a1, v4, a3, a4); return;
            }
        }
    L_b16:
        v14 = v9->f0x10_32;
        v15 = sub_144fc2ca0(v14);
        a4 = (uint32_t)a4;
        if ((uint8_t)v15 == 0 && v14 == a2->f0x10_32) {
            v4 = (void *)a1 + 88;
            sub_141a86550(a1, v4, a3, a4); return;
        }
    }
    v16 = (struct s_141a86040_34 *)a1->f0x80_64;
    if (v16 != NULL) {
        v17 = v16->f0x0_64;
        if (v17 != 0) {
            v18 = v16->f0x8_64;
            if (v18 != 0) {
                if (v18 != a2->f0x8_64 || v17 != a2->f0x0_64) goto L_b23;
                v4 = (void *)a1 + 128;
                sub_141a86550(a1, v4, a3, a4); return;
            }
        }
        v19 = v16->f0x10_32;
        v20 = sub_144fc2ca0(v19);
        a4 = (uint32_t)a4;
        if ((uint8_t)v20 != 0 && (a2->f0x0_64 == 0 || a2->f0x8_64 == 0)) {
            if ((uint8_t)sub_144fc2ca0(a2->f0x10_32) != 0) {
                v4 = (void *)a1 + 128;
                sub_141a86550(a1, v4, a3, a4); return;
            }
        }
    L_b23:
        v21 = v16->f0x10_32;
        v22 = sub_144fc2ca0(v21);
        a4 = (uint32_t)a4;
        if ((uint8_t)v22 == 0 && v21 == a2->f0x10_32) {
            v4 = (void *)a1 + 128;
            sub_141a86550(a1, v4, a3, a4); return;
        }
    }
    v23 = (struct s_141a86040_35 *)a1->f0xa8_64;
    if (v23 != NULL) {
        v24 = v23->f0x0_64;
        if (v24 != 0) {
            v25 = v23->f0x8_64;
            if (v25 != 0) {
                if (v25 != a2->f0x8_64 || v24 != a2->f0x0_64) goto L_b30;
                v4 = (void *)a1 + 168;
                sub_141a86550(a1, v4, a3, a4); return;
            }
        }
        v26 = v23->f0x10_32;
        v27 = sub_144fc2ca0(v26);
        a4 = (uint32_t)a4;
        if ((uint8_t)v27 != 0 && (a2->f0x0_64 == 0 || a2->f0x8_64 == 0)) {
            if ((uint8_t)sub_144fc2ca0(a2->f0x10_32) != 0) {
                v4 = (void *)a1 + 168;
                sub_141a86550(a1, v4, a3, a4); return;
            }
        }
    L_b30:
        v28 = v23->f0x10_32;
        v29 = sub_144fc2ca0(v28);
        a4 = (uint32_t)a4;
        if ((uint8_t)v29 == 0 && v28 == a2->f0x10_32) {
            v4 = (void *)a1 + 168;
            sub_141a86550(a1, v4, a3, a4); return;
        }
    }
    v30 = (struct s_141a86040_36 *)a1->f0xd0_64;
    if (v30 != NULL) {
        v31 = v30->f0x0_64;
        if (v31 != 0) {
            v32 = v30->f0x8_64;
            if (v32 != 0) {
                if (v32 != a2->f0x8_64 || v31 != a2->f0x0_64) goto L_b37;
                v4 = (void *)a1 + 208;
                sub_141a86550(a1, v4, a3, a4); return;
            }
        }
        v33 = v30->f0x10_32;
        v34 = sub_144fc2ca0(v33);
        a4 = (uint32_t)a4;
        if ((uint8_t)v34 != 0 && (a2->f0x0_64 == 0 || a2->f0x8_64 == 0)) {
            if ((uint8_t)sub_144fc2ca0(a2->f0x10_32) != 0) {
                v4 = (void *)a1 + 208;
                sub_141a86550(a1, v4, a3, a4); return;
            }
        }
    L_b37:
        v35 = v30->f0x10_32;
        v36 = sub_144fc2ca0(v35);
        a4 = (uint32_t)a4;
        if ((uint8_t)v36 == 0 && v35 == a2->f0x10_32) {
            v4 = (void *)a1 + 208;
            sub_141a86550(a1, v4, a3, a4); return;
        }
    }
    v37 = (struct s_141a86040_37 *)a1->f0xf8_64;
    if (v37 == NULL) {
        return;
    }
    v38 = v37->f0x0_64;
    if (v38 != 0) {
        v39 = v37->f0x8_64;
        if (v39 != 0) {
            if (v39 != a2->f0x8_64 || v38 != a2->f0x0_64) goto L_b44;
            v4 = (void *)a1 + 248;
            sub_141a86550(a1, v4, a3, a4); return;
        }
    }
    v40 = v37->f0x10_32;
    v41 = sub_144fc2ca0(v40);
    a4 = (uint32_t)a4;
    if ((uint8_t)v41 != 0 && (a2->f0x0_64 == 0 || a2->f0x8_64 == 0)) {
        if ((uint8_t)sub_144fc2ca0(a2->f0x10_32) != 0) {
            v4 = (void *)a1 + 248;
            sub_141a86550(a1, v4, a3, a4); return;
        }
    }
L_b44:
    v42 = v37->f0x10_32;
    if ((uint8_t)sub_144fc2ca0(v42) == 0) {
        if (v42 == a2->f0x10_32) {
            v4 = (void *)a1 + 248;
            a4 = (uint32_t)a4;
            sub_141a86550(a1, v4, a3, a4); return;
        }
    }
    return;
}
