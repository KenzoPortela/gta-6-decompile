#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1400f6ac0.h"
#include "americas/src/sub_story/game/network/network_1400919e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f6fe0.h"
#include "americas/src/sub_story/game/audio/audio_140280040.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/vfx/vfx_14054ec00.h"
#include "americas/src/sub_story/game/scene/scene_1405eabb0.h"
#include "americas/src/sub_story/game/scene/scene_1405eabc0.h"
#include "americas/src/sub_story/game/physics/physics_1409e9e90.h"
#include "americas/src/sub_story/game/vfx/vfx_1409ea8b0.h"
#include "americas/src/sub_story/game/script/script_143102660.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/camera/camera_144f8c4b0.h"
#include "americas/src/sub_story/game/camera/camera_144f8cbc0.h"
#include "americas/src/sub_story/game/control/control_145285440.h"
#include "americas/src/sub_story/game/physics/physics_1454453c0.h"

int32_t sub_1400f6ac0(struct s_1400f6ac0_0 *a1)
{
    struct s_14054ec00_0 *v1;
    uint64_t v2, v6, v7, v12, v44;
    uint32_t v3, v4, v5, v8, v11, v13, v14, v15, v16, v17, v18, v19;
    void *v9, *v10;
    uint128_t v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37,
        v38, v39, v40, v41, v42, v43, v45, v46;

    if ((a1->f0x10_8 & 0x10) != 0) {
        if ((uint8_t)sub_1400f6ee0(a1) != 0) {
            return 0;
        }
        if ((uint8_t)sub_1400f6e80(a1) == 0) {
            v1 = (struct s_14054ec00_0 *)a1->f0x728_64;
            v2 = 16;
        } else {
            if ((uint8_t)sub_1400f6f60(a1) == 0) {
                return 0;
            }
            v3 = a1->f0x1c8_32;
            v4 = a1->f0x2b0_32;
            v5 = a1->f0x2b4_32;
            v6 = a1->f0x2a8_64;
            v7 = sub_140451360(a1);
            sub_140451760(a1, v3, v4, v6);
            if ((uint8_t)v7 == 0) {
                return 0;
            }
            if ((uint8_t)sub_144f8c4b0(a1) != 0) {
                return 0;
            }
            v8 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
            if (a1->f0x2a1_8 != 1) {
                return v8;
            }
            v9 = (void *)a1 + 1664;
            v10 = (void *)a1 + 1616;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v9)) & 7) == 0) {
                v11 = a1->f0x2b4_32;
                v12 = a1->f0x2b0_32;
            } else {
                v13 = a1->f0x2b0_32;
                v14 = v4 & 0x3fffff;
                v15 = a1->f0x2b4_32;
                v16 = v13 & 0x3fffff;
                if ((uint8_t)(v16 != 0x3fffff ? (uint32_t)((v14 == v16) & (v14 != 0x3fffff)) : (uint32_t)(v14 == 0x3fffff)) != 1) {
                    v11 = v15;
                    v12 = v13;
                } else {
                    v17 = v5 & 0x3fffff;
                    v18 = v15 & 0x3fffff;
                    if ((uint8_t)(v18 != 0x3fffff ? (uint32_t)((v17 == v18) & (v17 != 0x3fffff)) : (uint32_t)(v17 == 0x3fffff)) != 0) {
                        v19 = v13;
                        goto L_b12;
                    }
                    v11 = v15;
                    v12 = v13;
                }
            }
            sub_145286be0(a1, v10, (void *)a1 + 1680, v12, v11, a1->f0x40_32);
            v20 = *(uint128_t *)((void *)a1 + 1632);
            v21 = *(uint128_t *)((void *)a1 + 1648);
            v22 = *(uint128_t *)v10;
            v23 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
            v24 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v28 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v29 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            v32 = rsqrtps(v31);
            v33 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v22);
            v34 = rsqrtps(v28);
            v35 = rsqrtps(v27);
            v36 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v20);
            v37 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v21);
            v38 = v_shuffle32x4(v_fmul32x4(v37, v36), 0, 0, 1, 2, 7);
            v39 = v_shuffle32x4(v_fmul32x4(v37, v33), 0, 0, 1, 2, 7);
            v40 = v_shuffle32x4(v_fmul32x4(v36, v33), 0, 0, 1, 2, 7);
            v41 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
            v42 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
            v43 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
            if (~(v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)) & v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v31, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v28, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v27, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a))) != 0) {
                v44 = 2500;
                sub_1409ea8b0(a1, v44, 150, 1);
                return 0;
            }
            v45 = v_fsub32x4(*(uint128_t *)((void *)a1 + 1424), *(uint128_u *)v9);
            v46 = v_fmul32x4(v45, v45);
            if (!(900.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7))))) {
                v44 = 2500;
                sub_1409ea8b0(a1, v44, 150, 1);
                return 0;
            }
            v19 = a1->f0x2b0_32;
        L_b12:
            if ((uint8_t)sub_144f8cbc0(a1, sub_144e929d0(v19), v10) != 0) {
                return v8;
            }
            sub_1454453c0(a1);
            v1 = (struct s_14054ec00_0 *)a1->f0x728_64;
            v2 = 512;
        }
        sub_1409e9e90(v1, v2);
        return 0;
    }
    v44 = 500;
    sub_1409ea8b0(a1, v44, 150, 1);
    return 0;
}

int32_t sub_1400f6e80(struct s_1400f6e80_0 *a1)
{
    struct s_1400f6e80_0 *rsi;
    uint16_t v1;
    uint32_t v2;

    v1 = a1->f0x10_64;
    if (!((v1 >> 10) & 1)) {
        if ((uint8_t)sub_143102660() != 0) {
            sub_1409ea8b0(a1, 0x3a98, 150, 1);
            return 0;
        }
        rsi = a1;
    }
    v2 = ((uint64_t)rsi & 0xffffffffffffff00) | 1;
    if ((v1 >> 11) & 1) {
        return v2;
    }
    if ((uint8_t)sub_143102660() != 0) {
        return v2;
    }
    sub_1409ea8b0(a1, 0x3a98, 150, 1);
    return 0;
}

int32_t sub_1400f6ee0(struct s_1400f6ee0_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3;

    if ((a1->f0x13_8 & 4) != 0) {
        return 0;
    }
    v1 = a1->f0x6f0_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = 0;
    for (;;) {
        v3 = sub_1400f6fe0(*(uint32_u *)((void *)a1 + (v2 << 2) + 1780));
        if (v3 != 0 && *(uint32_u *)v3 != 0x1ffff) break;
        v2 = v2 + 1;
        if (v1 == v2) {
            return 0;
        }
    }
    sub_1409ea8b0(a1, 2500, 150, 1);
    return 1;
}

int32_t sub_1400f6f60(struct s_1400f6f60_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v2, v3, v4, v5;
    uint64_t v6, v7;

    v1 = a1->f0x10_64;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((v1 & 0x4000004) == 0) {
        v3 = (v1 >> 22) & 1 ? (uint32_t)20 : 0;
        v4 = *(uint32_u *)&g_14a4a29e4;
        v5 = v4 > v3 ? v4 : v3;
        if (v5 != 0) {
            v6 = sub_1405eabb0();
            v7 = sub_1405eabc0();
            if ((uint32_t)v6 - (*(uint32_u *)&g_14a4ac9cc + (uint32_t)v7) < v5) {
                sub_1409ea8b0(a1, 2500, 150, 1);
                v2 = 0;
            }
        }
    }
    return v2;
}
