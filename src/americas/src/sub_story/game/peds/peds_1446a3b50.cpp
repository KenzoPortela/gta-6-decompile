#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1446a3b50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_1409ebb20.h"
#include "americas/src/sub_story/game/peds/peds_140ba9370.h"
#include "americas/src/sub_story/game/animation/animation_140cfeed0.h"
#include "americas/src/sub_story/game/peds/peds_140e9cbd0.h"
#include "americas/src/sub_story/game/text/text_14101e810.h"
#include "americas/src/sub_story/game/task/ai_141f6cba0.h"
#include "americas/src/sub_story/game/animation/animation_142b808e0.h"
#include "americas/src/sub_story/game/text/text_142e81eb0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144e3bf50.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"

int32_t sub_1446a3b50(struct class_146660ef0 *a1, struct s_1446a3b50_1 *a2, uint128_t a3)
{
    uint32_t v1;

    ((struct class_146660ef0 *)(a1))->vf7(((struct class_14638e010 *)(a2)), a3);
    sub_1446a3c90(((struct s_1446a3c90_0 *)(a2)));
    v1 = (uint32_t)sub_144fd53c0() + 5000;
    *(v256_u *)(((char *)((void *)a2)) + 0x29e8) = *(v256_t *)&g_14617fda0;
    a2->f0x2a08_32 = 0x40800000;
    *(uint64_u *)(((char *)((void *)a2)) + 0x2a0c) = 0xbb8000003e8;
    *(uint64_u *)(((char *)((void *)a2)) + 0x2a14) = 0xbb8000000fa;
    a2->f0x2a1c_32 = v1;
    return v1;
}

void sub_1446a3bb0(uint64_t a1, uint64_t a2, void *a3)
{
    sub_14101ec80(a3, 0xf55ac490, 10.0f, 5000, 0, 1, 0, 0);
    sub_14101ec80(a3, 0x9da4e659, 10.0f, 5000, 1, 0, 0, 0);
    sub_14101ec80(a3, 0x993561f0, 10.0f, 5000, 1, 0, 0, 0);
    sub_14101ec80(a3, 0xd107397c, 10.0f, 5000, 0, 1, 0, 0);
    return;
}

void *sub_1446a3c80(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x8b3424b5;
    return a2;
}

void sub_1446a3c90(struct s_1446a3c90_0 *a1)
{
    uint32_t v1, v4, v5, v10, v12, v13, v21, v23, v28, v34, v36, v42, v45, v53, v66, v67, v68;
    uint64_t v2, v8, v24, v25, v27, v29, v30, v31, v32, v33, v40, v41, v44, v46, v47, v48, v49, v51, v52,
        v59, v61, v63, v64;
    struct s_1446a3c90_32 *v3;
    struct s_1446a3c90_33 *v6;
    uint128_t v7, v18, v19, v20;
    int64_t v9, v54, v55, v56, v57, v58, v60, v62;
    struct s_1446a3c90_34 *v11;
    void *v14, *v15, *v16;
    float v17, v26, v50;
    int32_t v22, v35;
    struct s_1446a3c90_35 *v37;
    struct s_1446a3c90_36 *v38;
    uint8_t v39;
    struct s_1446a3c90_37 *v43;
    struct s_1446a3c90_38 *v65;
    uint8_t local_468[32];
    uint8_t local_448[16];
    uint128_t local_438;
    uint128_t local_428;
    uint128_t local_418;
    uint128_t local_408;
    uint128_t local_3f8;
    uint128_t local_3e8;
    uint128_t local_3d8;
    uint8_t local_3c0[804];

    v1 = a1->f0x2ae0_32;
    if (v1 == 0x1ffff) {
        v2 = 0;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = 0;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = 0;
        } else {
            v2 = v4 * v3->f0x8_32 + v3->f0x0_64;
        }
    }
    v6 = (struct s_1446a3c90_33 *)sub_142e828f0(((struct s_142e828f0_0 *)(a1)));
    if (v6 == NULL) {
        return;
    }
    local_3d8 = *(uint128_t *)(((char *)((void *)v6)) + 112);
    sub_144dc3790(&local_3d8, &local_3e8);
    *(uint32_u *)&local_3c0[800] = 0;
    if ((int32_t)a1->f0x1c98_32 < 1) {
        return;
    }
    v7 = local_3e8;
    v8 = (uint64_t)a1 + 5320;
    v9 = 0;
    do {
        v10 = *(uint32_u *)(v8 + v9 * 40 + 16);
        if (v10 == 0x1ffff) goto continue_b27;
        v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v12 = v10 & 0x1ffff;
        v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
        if ((~v13 & v11->f0x30_32) != 0) goto continue_b27;
        if ((v13 & 0x7fe0000) != (v10 & 0xfffe0000)) goto continue_b27;
        v14 = (void *)v11->f0x0_64;
        if (v14 == NULL) goto continue_b27;
        v15 = ((char *)(v14)) + v12 * v11->f0x8_32;
        v16 = ((char *)(v15)) + 112;
        local_408 = *(uint128_t *)v16;
        sub_144dc3790(&local_408, &local_3f8);
        if ((uint64_t)v15 == v2) {
            v17 = 0.0f;
        } else {
            v18 = v_fsub32x4(local_3f8, v7);
            v19 = v_fmul32x4(v18, v18);
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            if ((uint8_t)sub_142b840b0(((struct s_1400016d0_33 *)(v15))) == 0) {
                if (!(625.0f > as_f32((uint32_t)v20))) {
                    v17 = as_f32((uint32_t)v20);
                } else {
                    local_418 = *(uint128_t *)v16;
                    sub_144dc3790(&local_418, local_448);
                    v21 = *(uint32_u *)local_448;
                    local_428 = *(uint64_u *)&local_448[4];
                    if ((uint8_t)sub_144e3bf50(v21, &local_428, 5.0f) == 0) {
                        v17 = as_f32((uint32_t)v20);
                    } else {
                        local_438 = v_shuffle32x4(*(uint128_t *)local_448, 0x40a00000, 0, 1, 2, 4);
                        if ((uint8_t)sub_140e9cbd0(((struct s_140006c10_32 *)(&local_438))) != 0) {
                            v20 = insert128(v20, as_u32(f32_min_x86(as_f32((uint32_t)v20), 1.0f)), 0, 32);
                        }
                        v17 = as_f32((uint32_t)v20);
                    }
                }
            } else {
                v17 = as_f32((uint32_t)v20) + as_f32((uint32_t)v20);
            }
        }
        v22 = *(uint32_u *)&local_3c0[800];
        v23 = v22 + 1;
        *(uint32_u *)&local_3c0[800] = v23;
        v24 = (uint64_t)local_468 + ((int64_t)v22 << 4);
        *(ptr_u *)(v24 + 168) = v15;
        *(float_u *)(v24 + 176) = v17;
        if (v22 < 1) goto continue_b27;
        v25 = (uint64_t)local_468 + ((uint64_t)v23 << 4);
        v26 = *(float_u *)(v25 + 160);
        v27 = *(uint64_u *)(v25 + 152);
        v28 = *(uint32_u *)(v25 + 164);
        v29 = (uint64_t)v23 - 2;
        v30 = (uint64_t)v23 - 1;
        for (;;) {
            v31 = v29 >> 1;
            v32 = (uint64_t)local_468 + (v31 << 4);
            if (!(*(float_u *)(v32 + 176) > v26)) break;
            *(uint128_u *)(local_468 + (v30 << 4) + 168) = *(uint128_u *)(v32 + 168);
            if (v29 <= 1) {
                v30 = 0;
                break;
            }
            v29 = v31 - 1;
            v30 = v31;
        }
        v33 = (uint64_t)local_468 + (v30 << 4);
        *(uint64_u *)(v33 + 168) = v27;
        *(float_u *)(v33 + 176) = v26;
        *(uint32_u *)(v33 + 180) = v28;
    continue_b27:
        v9 = v9 + 1;
    } while (v9 < (int32_t)a1->f0x1c98_32);
    v34 = *(uint32_u *)&local_3c0[800];
    if (v34 == 0) {
        return;
    }
    v35 = 4;
    v36 = v34;
    do {
        if (v35 < 1) {
            v37 = ((struct s_1400016d0_33 *)(*(ptr_u *)(local_3c0 + ((int64_t)(int32_t)v36 << 4) - 16)));
            *(uint32_u *)&local_3c0[800] = v36 - 1;
            v38 = (struct s_1446a3c90_36 *)sub_144f68b80(v6->f0x9c_32);
            if (v38 == NULL) {
                v8 = (v8 & 0xffffffffffffff00) | (uint8_t)((int32_t)sub_140baa060(v6) > 0);
                v39 = 0;
            } else {
                v40 = sub_144fd53c0();
                if ((uint32_t)sub_144dc06d0(v38->f0x5db8_32, (uint32_t)v40) < 0x240c8400) {
                    v8 = (v8 & 0xffffffffffffff00) | 1;
                } else {
                    v8 = (v8 & 0xffffffffffffff00) | (uint8_t)((int32_t)sub_140baa060(v6) > 0);
                }
                if (v38->f0x5ddc_8 != 0) {
                    v39 = 0;
                } else {
                    v41 = sub_141f6cba0(v6);
                    v39 = (uint8_t)v41 ^ 1;
                }
            }
            v42 = v37->f0x9c_32;
            v43 = (struct s_1446a3c90_37 *)sub_1409ebe80(v42);
            if (v43 == NULL) {
                v44 = 26;
                v45 = 26;
            } else if (((uint8_t)v8 & v39) != 0) {
                v44 = 26;
                v45 = 26;
            } else if (v43->f0xfa_8 != 0) {
                v44 = 26;
                v45 = 26;
            } else {
                v44 = 48;
                v45 = 48;
            }
            if ((uint8_t)sub_1410211a0(v42, v44) == 0) {
                sub_140d00480(v37, v45);
            }
            v46 = v37->f0x9c_32;
            v47 = 0;
        } else {
            if ((int32_t)v36 >= 2) {
                v48 = (uint64_t)v36 << 4;
                v49 = (uint64_t)local_468 + v48;
                v50 = *(float_u *)(v49 + 160);
                v51 = v49 + 152;
                v52 = *(uint64_u *)v51;
                v53 = *(uint32_u *)(v49 + 164);
                *(uint128_u *)v51 = *(uint128_u *)local_3c0;
                v54 = v48 - 16;
                v55 = (v54 >> 4) - 1;
                v56 = v55 >> 1;
                if (v56 < 1) {
                    v57 = 0;
                } else {
                    v58 = 0;
                    do {
                        v59 = v58 << 1;
                        v60 = v59 + 2;
                        v57 = v59 + 1;
                        v8 = v60 << 4;
                        if (!(*(float_u *)(local_468 + v8 + 176) > *(float_u *)(local_468 + (v57 << 4) + 176))) {
                            v57 = v60;
                        }
                        *(uint128_u *)(local_468 + (v58 << 4) + 168) = *(uint128_u *)(local_468 + (v57 << 4) + 168);
                        v58 = v57;
                    } while (v58 < v56);
                }
                if (((uint8_t)v54 & 0x10) == 0 && v57 == v56) {
                    *(uint128_u *)(local_468 + (v56 << 4) + 168) = *(uint128_u *)(local_468 + (v55 << 4) + 168);
                    v57 = v55;
                }
                if (v57 >= 1) {
                    for (;;) {
                        v61 = v57 - 1;
                        v62 = v61 >> 1;
                        v63 = (uint64_t)local_468 + (v62 << 4);
                        if (!(*(float_u *)(v63 + 176) > v50)) break;
                        *(uint128_u *)(local_468 + (v57 << 4) + 168) = *(uint128_u *)(v63 + 168);
                        if (v61 <= 1) {
                            v57 = 0;
                            break;
                        }
                        v57 = v62;
                    }
                }
                v64 = (uint64_t)local_468 + (v57 << 4);
                *(uint64_u *)(v64 + 168) = v52;
                *(float_u *)(v64 + 176) = v50;
                *(uint32_u *)(v64 + 180) = v53;
                v36 = *(uint32_u *)&local_3c0[800];
            }
            v65 = ((struct s_1400016d0_33 *)(*(ptr_u *)(local_3c0 + ((int64_t)(int32_t)v36 << 4) - 16)));
            *(uint32_u *)&local_3c0[800] = v36 - 1;
            v66 = v65->f0x9c_32;
            if ((uint8_t)sub_1410211a0(v66, 25) != 0) {
                v67 = v66;
            } else {
                sub_140d00480(v65, 25);
                v67 = v65->f0x9c_32;
            }
            v46 = v67;
            v47 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
            v35 = v35 - 1;
        }
        sub_1446a4280(v46, v47);
        v68 = *(uint32_u *)&local_3c0[800];
        v36 = v68;
    } while (v36 != 0);
    return;
}

void sub_1446a4280(uint32_t a1, uint8_t a2)
{
    struct s_1446a4280_32 *v1;
    struct s_1446a4280_33 *v2;

    v1 = (struct s_1446a4280_32 *)sub_144da10f0(a1);
    if (v1 != NULL) {
        v2 = (struct s_1446a4280_33 *)sub_144f3ea40(((struct class_146628a10 *)(v1->f0x650_64)), 82);
        if (v2 != NULL) {
            v2->f0x763_8 = a2;
        }
    }
    return;
}
