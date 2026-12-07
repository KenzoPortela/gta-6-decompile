#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1446a34d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14013d990.h"
#include "americas/src/sub_story/game/renderer/renderer_14030c090.h"
#include "americas/src/sub_story/game/control/control_140a12790.h"
#include "americas/src/sub_story/game/animation/animation_140cfeed0.h"
#include "americas/src/sub_story/game/text/text_14101e810.h"
#include "americas/src/sub_story/game/peds/peds_14109b1c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1414941d0.h"
#include "americas/src/sub_story/game/network/network_1414ed020.h"
#include "americas/src/sub_story/game/network/network_14469e450.h"
#include "americas/src/sub_story/game/peds/peds_1446a3370.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"

int32_t class_146662910::vf7(struct class_14638e010 *a2, uint128_t a3)
{
    uint64_t v1, v13, v22, v23, v25, v27, v28, v29, v30, v31, v38, v39, v41, v42, v49, v51, v53, v54,
        v57;
    int32_t v2, v20, v32, v33, v36, v37;
    uint128_t v3, v15, v16;
    void *v4, *v10, *v11, *v12;
    int64_t v5, v44, v45, v46, v47, v48, v50, v52, v58;
    uint32_t v6, v8, v9, v21, v26, v34, v35, v43, v56;
    struct s_1446a34d0_32 *v7;
    uint8_t v14;
    float v17, v24, v40;
    bool v18;
    struct s_1446a34d0_34 *v19;
    struct s_1446a3a60_0 *v55;
    struct s_1446a3ad0_0 *v59;
    uint8_t local_408[32];
    uint128_t local_3e8;
    uint128_t local_3d8;
    uint128_t local_3c8;
    uint128_t local_3b8;
    uint8_t local_3a0[804];

    ((struct class_146660ef0 *)((struct class_146660ef0 *)this))->vf7(a2, a3);
    local_3c8 = 0;
    local_3b8 = 0;
    v1 = sub_1414ed670(((struct class_1466d26b0 *)(((char *)((void *)a2)) + 7600)), &local_3c8, &local_3b8);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    *(uint32_u *)&local_3a0[800] = 0;
    if ((int32_t)a2->f0x1c98_32 < 1) {
        v1 = 0;
        v2 = 0;
    } else {
        v3 = local_3c8;
        v4 = ((char *)((void *)a2)) + 5320;
        v5 = 0;
        v2 = 0;
        do {
            v6 = *(uint32_u *)(((char *)(v4)) + v5 * 40 + 16);
            if (v6 == 0x1ffff) goto continue_b19;
            v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v8 = v6 & 0x1ffff;
            v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
            if ((~v9 & v7->f0x30_32) != 0) goto continue_b19;
            if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) goto continue_b19;
            v10 = (void *)v7->f0x0_64;
            if (v10 == NULL) goto continue_b19;
            v11 = ((char *)(v10)) + v8 * v7->f0x8_32;
            v12 = ((char *)(v11)) + 156;
            v13 = sub_14526f780(*(uint32_u *)v12);
            if (v13 == 0) goto continue_b19;
            v14 = (uint8_t)sub_1414941d0(((struct s_1400016d0_33 *)(v11)));
            local_3e8 = *(uint128_t *)(((char *)(v11)) + 112);
            sub_144dc3790(&local_3e8, &local_3d8);
            v15 = v_fsub32x4(v3, local_3d8);
            v16 = v_fmul32x4(v15, v15);
            v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
            if (v17 > 1600.0f) {
                sub_140d00480(((struct s_1400016d0_33 *)(v11)), 12);
                v14 = 1;
            }
            v18 = sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(*(uint32_u *)v12) + 1616))), 429) != 0;
            v2 = v2 + (uint32_t)v18;
            v19 = (struct s_1446a34d0_34 *)sub_145451dc0(((void *)(v13)));
            if (v18 || v14 != 0 || v19->f0x344_32 == 57) goto continue_b19;
            v20 = *(uint32_u *)&local_3a0[800];
            v21 = v20 + 1;
            *(uint32_u *)&local_3a0[800] = v21;
            v22 = (uint64_t)local_408 + ((int64_t)v20 << 4);
            *(ptr_u *)(v22 + 104) = v11;
            *(float_u *)(v22 + 112) = v17;
            if (v20 < 1) goto continue_b19;
            v23 = (uint64_t)local_408 + ((uint64_t)v21 << 4);
            v24 = *(float_u *)(v23 + 96);
            v25 = *(uint64_u *)(v23 + 88);
            v26 = *(uint32_u *)(v23 + 100);
            v27 = (uint64_t)v21 - 2;
            v28 = (uint64_t)v21 - 1;
            for (;;) {
                v29 = v27 >> 1;
                v30 = (uint64_t)local_408 + (v29 << 4);
                if (!(v24 > *(float_u *)(v30 + 112))) break;
                *(uint128_u *)(local_408 + (v28 << 4) + 104) = *(uint128_u *)(v30 + 104);
                if (v27 <= 1) {
                    v28 = 0;
                    break;
                }
                v27 = v29 - 1;
                v28 = v29;
            }
            v31 = (uint64_t)local_408 + (v28 << 4);
            *(uint64_u *)(v31 + 104) = v25;
            *(float_u *)(v31 + 112) = v24;
            *(uint32_u *)(v31 + 116) = v26;
        continue_b19:
            v5 = v5 + 1;
        } while (v5 < (int32_t)a2->f0x1c98_32);
        v1 = *(uint32_u *)&local_3a0[800];
    }
    v32 = (int32_t)v1 / 2;
    v33 = v32 < 2 ? v32 : 2;
    v34 = v33 - v2;
    if (v33 > v2) {
        v35 = 0;
        do {
            v36 = *(uint32_u *)&local_3a0[800];
            if (v36 < 2) {
                v37 = v36;
            } else {
                v38 = (int64_t)v36 << 4;
                v39 = (uint64_t)local_408 + v38;
                v40 = *(float_u *)(v39 + 96);
                v41 = v39 + 88;
                v42 = *(uint64_u *)v41;
                v43 = *(uint32_u *)(v39 + 100);
                *(uint128_u *)v41 = *(uint128_u *)local_3a0;
                v44 = v38 - 16;
                v45 = (v44 >> 4) - 1;
                v46 = v45 >> 1;
                if (v46 < 1) {
                    v47 = 0;
                } else {
                    v48 = 0;
                    do {
                        v49 = v48 << 1;
                        v47 = v49 + 1;
                        v50 = v49 + 2;
                        if (!(*(float_u *)(local_408 + (v47 << 4) + 112) > *(float_u *)(local_408 + (v50 << 4) + 112))) {
                            v47 = v50;
                        }
                        *(uint128_u *)(local_408 + (v48 << 4) + 104) = *(uint128_u *)(local_408 + (v47 << 4) + 104);
                        v48 = v47;
                    } while (v48 < v46);
                }
                if (((uint8_t)v44 & 0x10) == 0 && v47 == v46) {
                    *(uint128_u *)(local_408 + (v46 << 4) + 104) = *(uint128_u *)(local_408 + (v45 << 4) + 104);
                    v47 = v45;
                }
                if (v47 >= 1) {
                    for (;;) {
                        v51 = v47 - 1;
                        v52 = v51 >> 1;
                        v53 = (uint64_t)local_408 + (v52 << 4);
                        if (!(v40 > *(float_u *)(v53 + 112))) break;
                        *(uint128_u *)(local_408 + (v47 << 4) + 104) = *(uint128_u *)(v53 + 104);
                        if (v51 <= 1) {
                            v47 = 0;
                            break;
                        }
                        v47 = v52;
                    }
                }
                v54 = (uint64_t)local_408 + (v47 << 4);
                *(uint64_u *)(v54 + 104) = v42;
                *(float_u *)(v54 + 112) = v40;
                *(uint32_u *)(v54 + 116) = v43;
                v37 = *(uint32_u *)&local_3a0[800];
            }
            v55 = ((struct s_1400016d0_33 *)(*(ptr_u *)(local_3a0 + ((int64_t)v37 << 4) - 16)));
            *(uint32_u *)&local_3a0[800] = v37 - 1;
            if (v55 != NULL) {
                sub_1446a3a60(v55);
            }
            v56 = v35 + 1;
            v35 = v56;
        } while (v35 != v34);
        v1 = *(uint32_u *)&local_3a0[800];
    }
    if ((int32_t)v1 < 1) {
        return v1;
    }
    v57 = (uint64_t)local_3a0;
    v58 = 0;
    do {
        v59 = ((struct s_1400016d0_33 *)(*(ptr_u *)v57));
        if (v59 != NULL) {
            sub_1446a3ad0(v59);
            v1 = *(uint32_u *)&local_3a0[800];
        }
        v58 = v58 + 1;
        v57 = v57 + 16;
    } while (v58 < (int32_t)v1);
    return v1;
}

void class_146662910__vf9(uint64_t a1, uint64_t a2, void *a3)
{
    sub_14101ec80(a3, 0x72c90b9c, 1.0f, 2000, 0, 1, 0, 0);
    sub_14101ec80(a3, 0x17a29b58, 15.0f, 5000, 0, 1, 0, 0);
    sub_14101ec80(a3, 0xcb9b46ed, 10.0f, 5000, 0, 1, 0, 0);
    sub_14101ec80(a3, 0xfa835e0b, 10.0f, 5000, 1, 0, 0, 0);
    return;
}

void *class_146662910__vf13(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x62a2d593;
    return a2;
}

uint64_t class_146662910__vf16(uint64_t a1, struct s_1446a3a00_1 *a2, uint8_t a3)
{
    uint64_t v1;

    sub_14469ea40(a2->f0x9c_32, a3);
    v1 = sub_14526f780(a2->f0x9c_32);
    if (v1 == 0) {
        return v1;
    }
    if ((a3 & 1) != 0) {
        return sub_1446a3a60(a2);
    }
    return sub_1446a3ad0(a2);
}

uint64_t sub_1446a3a60(struct s_1446a3a60_0 *a1)
{
    struct s_1446a3a60_32 *v1;

    v1 = (struct s_1446a3a60_32 *)sub_14526f780(a1->f0x9c_32);
    if (v1 != NULL) {
        sub_140d005a0(((struct s_140d005a0_0 *)(((char *)((void *)v1)) + 5408)));
        v1->f0x1520_8 = v1->f0x1520_8 | 4;
        sub_140d00480(a1, 50);
        v1 = (struct s_1446a3a60_32 *)sub_14109b1c0(((struct s_140876f40_0 *)(sub_145451dc0(v1))), 55, 0, 0x2710, 21);
    }
    return (uint64_t)v1;
}

uint64_t sub_1446a3ad0(struct s_1446a3ad0_0 *a1)
{
    struct s_1446a3ad0_32 *v1;

    v1 = (struct s_1446a3ad0_32 *)sub_14526f780(a1->f0x9c_32);
    if (v1 != NULL) {
        sub_140d005a0(((struct s_140d005a0_0 *)(((char *)((void *)v1)) + 5408)));
        v1->f0x1520_8 = v1->f0x1520_8 | 1;
        sub_140d00480(a1, 49);
        v1 = (struct s_1446a3ad0_32 *)sub_14109b1c0(((struct s_140876f40_0 *)(sub_145451dc0(v1))), 49, 0, 1000, 21);
    }
    return (uint64_t)v1;
}
