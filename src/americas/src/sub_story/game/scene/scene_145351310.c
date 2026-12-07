#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145351310.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e380.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/system/system_1401f2f70.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/scene/scene_145351650.h"

int32_t sub_145351310(struct class_146535930 *a1)
{
    int16_t v1, v2, v25;
    uint32_t v3, v11, v13, v15, v17, v19, v21, v22, v24, v29, v31, v33, v35, v37, v39, v41;
    struct s_145351310_33 *v4;
    struct s_145351310_34 *v5;
    void *v6, *v7, *v9, *v26, *v42;
    uint64_t v8, v23, v27, v44, v46;
    uint128_t v10, v12, v14, v16, v18, v20, v28, v30, v32, v34, v36, v38;
    struct s_145351310_36 *v40;
    uint16_t v43;
    struct s_145351310_37 *v45;
    uint8_t local_48[32];

    a1->f0x1dc_32 = 0;
    sub_145351650(local_48, a1);
    v1 = *(uint16_u *)&local_48[8];
    v2 = *(uint16_u *)&local_48[10];
    v3 = a1->f0x1dc_32;
    if (v1 < v2) {
        v4 = *(ptr_u *)local_48;
        v5 = (struct s_145351310_34 *)v4->f0x170_64;
        v6 = *(ptr_u *)(v4->f0x1a8_64 + 32);
        if (v5 != NULL) {
            v7 = (void *)v5->f0x158_64;
            v8 = (uint16_t)v1;
            do {
                v9 = v6 + (int64_t)*(int16_u *)(v7 + (uint64_t)(uint32_t)(int16_t)v8 * 24 + 8) * 112;
                __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v9 + 80),   &v10);
                if (as_f32((uint32_t)v10) > 0.0f) {
                    v11 = v3 | 2;
                    a1->f0x1dc_32 = v11;
                    v3 = v11;
                }
                __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v9 + 84),   &v12);
                if (as_f32((uint32_t)v12) > 0.0f) {
                    v13 = v3 | 4;
                    a1->f0x1dc_32 = v13;
                    v3 = v13;
                }
                __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v9 + 82),   &v14);
                if (as_f32((uint32_t)v14) > 0.0f) {
                    v15 = v3 | 8;
                    a1->f0x1dc_32 = v15;
                    v3 = v15;
                }
                __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v9 + 78),   &v16);
                if (as_f32((uint32_t)v16) > 0.0f) {
                    v17 = v3 | 0x10;
                    a1->f0x1dc_32 = v17;
                    v3 = v17;
                }
                __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v9 + 110),   &v18);
                if (as_f32((uint32_t)v18) > 0.0f) {
                    v19 = v3 | 0x40;
                    a1->f0x1dc_32 = v19;
                    v3 = v19;
                }
                __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v9 + 88),   &v20);
                if (as_f32((uint32_t)v20) > 0.0f) {
                    v21 = v3 | 0x81;
                    a1->f0x1dc_32 = v21;
                    v3 = v21;
                }
                v22 = v8 + 1;
                *(uint16_u *)&local_48[8] = v22;
                if ((int16_t)v22 >= v2) {
                    v23 = v22;
                    goto continue_b38;
                }
                v23 = (int16_t)v22;
                v24 = (uint32_t)v8 + 2;
                for (;;) {
                    v25 = *(uint16_u *)(v7 + (uint64_t)(uint32_t)v23 * 24 + 8);
                    if (v25 != -1 && *(uint16_u *)(v5->f0x180_64 + ((uint64_t)(uint32_t)v25 << 1)) != 0xffff) break;
                    *(uint16_u *)&local_48[8] = v24;
                    v23 = v23 + 1;
                    if ((uint64_t)v2 == v23) goto L_b17;
                    v24 = v24 + 1;
                }
            continue_b38:
                v8 = (uint32_t)v23;
            } while ((int16_t)v23 < v2);
        } else {
            v26 = v6 + (int64_t)v1 * 112 + 78;
            v27 = v2 - (int64_t)v1;
            do {
                __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v26 + 2),   &v28);
                if (as_f32((uint32_t)v28) > 0.0f) {
                    v29 = v3 | 2;
                    a1->f0x1dc_32 = v29;
                    v3 = v29;
                }
                __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v26 + 6),   &v30);
                if (as_f32((uint32_t)v30) > 0.0f) {
                    v31 = v3 | 4;
                    a1->f0x1dc_32 = v31;
                    v3 = v31;
                }
                __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v26 + 4),   &v32);
                if (as_f32((uint32_t)v32) > 0.0f) {
                    v33 = v3 | 8;
                    a1->f0x1dc_32 = v33;
                    v3 = v33;
                }
                __unknown("unlifted vcvtph2ps",   *(uint16_u *)v26,   &v34);
                if (as_f32((uint32_t)v34) > 0.0f) {
                    v35 = v3 | 0x10;
                    a1->f0x1dc_32 = v35;
                    v3 = v35;
                }
                __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v26 + 32),   &v36);
                if (as_f32((uint32_t)v36) > 0.0f) {
                    v37 = v3 | 0x40;
                    a1->f0x1dc_32 = v37;
                    v3 = v37;
                }
                __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v26 + 10),   &v38);
                if (as_f32((uint32_t)v38) > 0.0f) {
                    v39 = v3 | 0x81;
                    a1->f0x1dc_32 = v39;
                    v3 = v39;
                }
                v26 = v26 + 112;
                v27 = v27 - 1;
            } while (v27 != 0);
            *(uint16_u *)&local_48[8] = v2;
        }
    }
L_b17:
    v40 = *(ptr_u *)&local_48[16];
    if (v40 == NULL) {
        v41 = v3 | 0x120;
        a1->f0x1dc_32 = v41;
        return v41;
    }
    v42 = *(ptr_u *)&local_48[24];
    v43 = *(uint16_u *)v42;
    *(uint16_u *)v42 = v43 - 1;
    if (v43 != 1) {
        v3 = a1->f0x1dc_32;
        v41 = v3 | 0x120;
        a1->f0x1dc_32 = v41;
        return v41;
    }
    v44 = v40->f0x18_64;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v45 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v45->f0x1440_8 = 1;
        v46 = sub_1400063f0();
        v45->f0x1438_64 = v46;
    } else {
        v46 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v46 != v44) {
        sub_1402c59f0(v40);
    }
    v3 = a1->f0x1dc_32;
    v41 = v3 | 0x120;
    a1->f0x1dc_32 = v41;
    return v41;
}
