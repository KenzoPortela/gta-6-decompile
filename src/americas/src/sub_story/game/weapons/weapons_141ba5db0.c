#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141ba5db0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_140034eb0.h"
#include "americas/src/sub_story/game/physics/physics_140038190.h"
#include "americas/src/sub_story/game/camera/camera_1400c1070.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/renderer/renderer_140ca9010.h"
#include "americas/src/sub_story/game/text/text_14153bfa0.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"

uint64_t sub_141ba5db0(struct s_141ba5db0_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    uint32_t v1, v2, v11, v12, v13, v14, v16, v31, v45, v47, v49;
    bool v3, v46, v51, v55;
    struct s_141ba5db0_32 *v4;
    struct s_141ba5db0_34 *v5;
    struct s_141ba5db0_35 *v6;
    int16_t v7;
    uint64_t v8, v44;
    uint16_t v9, v10;
    v256_t v15, v17, v18, v23, v24, v25, v26, v27, v28, v36, v37, v38, v39, v40, v41;
    uint128_t v19, v20, v21, v22, v29, v30, v32, v33, v34, v35, v42, v43;
    int64_t v48, v50, v52, v53, v54;
    uint8_t local_51;
    uint8_t local_50[16];

    local_51 = a4;
    *(uint32_u *)&local_50[12] = a3;
    v1 = a1->f0x30_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x30_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (struct s_141ba5db0_32 *)sub_142d7ace0(a1->f0x4_32, a1->f0x8_64, a2);
            if (v4 == NULL) {
                return sub_140465670((void *)a1 + 48);
            }
            v5 = (struct s_141ba5db0_34 *)sub_1450f21c0(*(uint32_u *)(a1->f0x28_64 + 156));
            if (v5 == NULL) {
                return sub_140465670((void *)a1 + 48);
            }
            v6 = (struct s_141ba5db0_35 *)v5->f0x28_64;
            v7 = (uint16_t)sub_140038190(v6, *(uint32_u *)&local_50[12]);
            if (v7 == -1) {
                return sub_140465670((void *)a1 + 48);
            }
            v8 = *(uint64_u *)(v6->f0x1a8_64 + 32) + (int64_t)v7 * 112;
            v9 = *(uint16_u *)(v8 + 26);
            v10 = *(uint16_u *)(v8 + 32);
            if (v9 >= v10) {
                return sub_140465670((void *)a1 + 48);
            }
            v11 = v10 - (uint32_t)v9;
            v12 = v4->f0x82c_32;
            v13 = v11 - 1;
            v14 = (v11 + 7) & 0xfffffff8;
            v15 = v_add32x8(v_shuffle32x8(zext256_16(v9), zext256_16(v9), 0, 0, 0, 0, 0, 0, 0, 0), *(v256_u *)&g_145f43820);
            v16 = v13 & 0xfffffff8;
            v17 = v_shuffle32x8(zext256_32(v13), zext256_32(v13), 0, 0, 0, 0, 0, 0, 0, 0);
            if (local_51 == 0) {
                v18 = v_shuffle32x8(zext256_32(v12), *(v256_u *)&g_146167b80, 0, 9, 10, 11, 12, 13, 14, 15);
                v19 = trunc128_256(v18);
                v20 = extract128_256(v18, 128);
                v21 = trunc128_256(v15);
                v22 = extract128_256(v15, 128);
                do {
                    v23 = concat256_128(v22, v21);
                    v24 = v_add32x8(v23, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
                    v25 = concat256_128(v20, v19);
                    v26 = and256(not256(v_shlv32x8(v256(0x100000001, 0x100000001, 0x100000001, 0x100000001), v23)), v25);
                    v19 = trunc128_256(v26);
                    v20 = extract128_256(v26, 128);
                    v21 = trunc128_256(v24);
                    v22 = extract128_256(v24, 128);
                    v14 = v14 - 8;
                } while (v14 != 0);
                v27 = or256(v_shuffle32x8(zext256_32(v16), zext256_32(v16), 0, 0, 0, 0, 0, 0, 0, 0), *(v256_u *)&g_145f43820);
                v28 = v_select32x8(v_eq32x8(v27, v_umin32x8(v27, v17)), v26, v25);
                v29 = trunc128_256(v28) & extract128_256(v28, 128);
                v30 = v29 & v_shuffle32x4(v29, v29, 2, 3, 6, 7);
                v31 = v30 & v_shuffle32x4(v30, v30, 1, 1, 5, 5);
            } else {
                v32 = v12;
                v33 = 0;
                v34 = trunc128_256(v15);
                v35 = extract128_256(v15, 128);
                do {
                    v36 = concat256_128(v35, v34);
                    v37 = v_add32x8(v36, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
                    v38 = concat256_128(v33, v32);
                    v39 = or256(v38, v_shlv32x8(v256(0x100000001, 0x100000001, 0x100000001, 0x100000001), v36));
                    v32 = trunc128_256(v39);
                    v33 = extract128_256(v39, 128);
                    v34 = trunc128_256(v37);
                    v35 = extract128_256(v37, 128);
                    v14 = v14 - 8;
                } while (v14 != 0);
                v40 = or256(v_shuffle32x8(zext256_32(v16), zext256_32(v16), 0, 0, 0, 0, 0, 0, 0, 0), *(v256_u *)&g_145f43820);
                v41 = v_select32x8(v_eq32x8(v40, v_umin32x8(v40, v17)), v39, v38);
                v42 = trunc128_256(v41) | extract128_256(v41, 128);
                v43 = v42 | v_shuffle32x4(v42, v42, 2, 3, 6, 7);
                v31 = v43 | v_shuffle32x4(v43, v43, 1, 1, 5, 5);
            }
            v4->f0x82c_32 = v31;
            return sub_140465670((void *)a1 + 48);
        }
        v44 = v1;
        v45 = atomic_cas32((uint64_t)&a1->f0x30_32, v1, v1 + 0x10000);
        v46 = v1 == v45;
        if (v1 != v45) {
            v1 = v46 ? v44 : (uint64_t)v45;
            continue;
        }
        v47 = ((uint32_t)a1->f0x40_64 >> 7) & 0xffffff;
        v48 = a1->f0x40_64;
        v49 = v47;
        while (v49 != 0) {
            if (v48 < 4294967296) {
                pause();
                v48 = a1->f0x40_64;
            } else {
                v50 = atomic_cas64((uint64_t)&a1->f0x40_64, (uint64_t)v48, (uint64_t)(v48 + -4294967296));
                v51 = v48 == v50;
                v52 = v51 ? v48 : v50;
                if (v48 == v52) goto L_b16;
                v48 = v52;
            }
            v49 = v49 - 1;
        }
        v53 = a1->f0x40_64;
        do {
            *(uint64_u *)local_50 = v53;
            for (; v53 <= 4294967295; v53 = *(uint64_u *)local_50) {
                if ((uint8_t)sub_140006180((void *)a1 + 64, 1, local_50) != 0) goto L_b16;
            }
            v54 = atomic_cas64((uint64_t)&a1->f0x40_64, (uint64_t)v53, (uint64_t)(v53 + -4294967296));
            v55 = v53 == v54;
            v53 = v55 ? v53 : v54;
        } while (*(uint64_u *)local_50 != (uint64_t)v53);
    L_b16:
        v1 = v44;
    }
}
