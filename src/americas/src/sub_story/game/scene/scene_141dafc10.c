#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141dafc10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/streaming/streaming_14038d440.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/renderer/renderer_1406104c0.h"
#include "americas/src/sub_story/game/network/network_141497fc0.h"
#include "americas/src/sub_story/game/scene/scene_141fb7d10.h"
#include "americas/src/sub_story/game/scene/scene_141fb7de0.h"
#include "americas/src/sub_story/game/task/ai_14413bc00.h"
#include "americas/src/sub_story/game/scene/scene_144db7b40.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"

void sub_141dafc10(struct s_141dafc10_0 *a1)
{
    uint32_t v1, v4, v5, v10, v11, v13, v16, v17, v19, v20, v21, v23, v24;
    uint64_t v2, v9, v12, v14, v47, v50;
    struct s_141dafc10_32 *v3;
    struct s_141dafc10_33 *v6;
    void *v7, *v15, *v18;
    struct s_141dafc10_34 *v8;
    struct s_141dafc10_35 *v22;
    struct s_141dafc10_36 *v25, *v26;
    struct s_144151a00_1 *v27;
    struct s_144151a00_1 *v28;
    struct s_144151a00_1 *v29;
    struct s_144151a00_1 *v30;
    struct s_144151a00_1 *v31;
    struct s_144151a00_1 *v32;
    struct s_144151a00_1 *v33;
    struct s_144151a00_1 *v34;
    struct s_144151a00_1 *v35;
    struct s_144151a00_1 *v36;
    struct s_144151a00_1 *v37;
    struct s_144151a00_1 *v38;
    struct s_144151a00_1 *v39;
    struct s_144151a00_1 *v40;
    struct s_144151a00_1 *v41;
    struct s_144151a00_1 *v42;
    struct s_144151a00_1 *v43;
    struct s_144151a00_1 *v44;
    struct s_144151a00_1 *v45;
    struct s_141dafc10_37 *v46;
    float v48, v49;

    v1 = a1->f0xe60_32;
    if (v1 == 0x1ffff) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)&g_14abb6918;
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
    if (v2 != 0) {
        return;
    }
    if (a1->f0xe66_16 != 0) {
        return;
    }
    v6 = *(ptr_u *)&g_14abb6918;
    v7 = (void *)a1 + 16;
    v8 = (void *)a1 + 32;
    v9 = 0;
    do {
        v10 = v8->f0x0_32;
        if (v10 == 0x1ffff) goto continue_b13;
        v11 = v10 & 0x1ffff;
        v12 = (uint64_t)v11 << 2;
        v13 = *(uint32_u *)(v6->f0x28_64 + v12);
        if ((~v13 & v6->f0x30_32) != 0 || (v13 & 0x7fe0000) != (v10 & 0xfffe0000)) {
            v14 = 0;
        } else {
            v14 = v11 * v6->f0x8_32 + v6->f0x0_64;
        }
        if (((v14 == 0) & (v8->f0x6_16 == 0)) != 0 || v10 == 0x1ffff) goto continue_b13;
        v15 = (void *)v6->f0x28_64;
        v16 = v6->f0x30_32;
        v17 = *(uint32_u *)(v15 + v12);
        if ((~v17 & v16) != 0) goto continue_b13;
        if ((v17 & 0x7fe0000) != (v10 & 0xfffe0000)) goto continue_b13;
        v18 = (void *)v6->f0x0_64;
        if (v18 == NULL) goto continue_b13;
        v19 = v6->f0x8_32;
        v20 = *(uint32_u *)(v18 + v11 * v19 + 156);
        if ((uint8_t)sub_144db7b40(v20) != 0) goto continue_b13;
        if ((a1->f0x1015_8 & 1) == 0) {
            if ((uint8_t)sub_144e72530(v20) != 0) goto continue_b13;
        }
        if ((uint8_t)sub_144e59120(v20) != 0) goto continue_b13;
        v21 = *(uint32_u *)(v7 + (int64_t)(int32_t)v9 * 192 + 16);
        if (v21 == 0x1ffff) {
            v22 = NULL;
        } else {
            v23 = v21 & 0x1ffff;
            v24 = *(uint32_u *)(v15 + ((uint64_t)v23 << 2));
            if ((~v24 & v16) != 0) {
                v22 = NULL;
            } else if ((v24 & 0x7fe0000) != (v21 & 0xfffe0000)) {
                v22 = NULL;
            } else {
                v22 = v18 + v19 * v23;
            }
        }
        v25 = (struct s_141dafc10_36 *)a1->f0x8_64;
        if ((v25->f0x12e8_8 & 2) != 0) {
            if ((uint8_t)sub_144e238f0(v22->f0x9c_32) == 0) {
                sub_144149550(v25, v22, (uint32_t)v9);
            }
        }
        sub_141db0280(a1, (uint32_t)v9);
        v26 = (struct s_141dafc10_36 *)a1->f0x8_64;
        if ((v26->f0x12e8_8 & 2) != 0) {
            v27 = (struct s_144151a00_1 *)sub_144f3a220(a1->f0x20_32);
            if (v27 != NULL) {
                sub_144151a00(v26, v27, 0, 0);
                v26 = (struct s_141dafc10_36 *)a1->f0x8_64;
            }
            v28 = (struct s_144151a00_1 *)sub_144f3a220(a1->f0xe0_32);
            if (v28 != NULL) {
                sub_144151a00(v26, v28, 1, 0);
                v26 = (struct s_141dafc10_36 *)a1->f0x8_64;
            }
            v29 = (struct s_144151a00_1 *)sub_144f3a220(a1->f0x1a0_32);
            if (v29 != NULL) {
                sub_144151a00(v26, v29, 2, 0);
                v26 = (struct s_141dafc10_36 *)a1->f0x8_64;
            }
            v30 = (struct s_144151a00_1 *)sub_144f3a220(a1->f0x260_32);
            if (v30 != NULL) {
                sub_144151a00(v26, v30, 3, 0);
                v26 = (struct s_141dafc10_36 *)a1->f0x8_64;
            }
            v31 = (struct s_144151a00_1 *)sub_144f3a220(a1->f0x320_32);
            if (v31 != NULL) {
                sub_144151a00(v26, v31, 4, 0);
                v26 = (struct s_141dafc10_36 *)a1->f0x8_64;
            }
            v32 = (struct s_144151a00_1 *)sub_144f3a220(a1->f0x3e0_32);
            if (v32 != NULL) {
                sub_144151a00(v26, v32, 5, 0);
                v26 = (struct s_141dafc10_36 *)a1->f0x8_64;
            }
            v33 = (struct s_144151a00_1 *)sub_144f3a220(a1->f0x4a0_32);
            if (v33 != NULL) {
                sub_144151a00(v26, v33, 6, 0);
                v26 = (struct s_141dafc10_36 *)a1->f0x8_64;
            }
            v34 = (struct s_144151a00_1 *)sub_144f3a220(a1->f0x560_32);
            if (v34 != NULL) {
                sub_144151a00(v26, v34, 7, 0);
                v26 = (struct s_141dafc10_36 *)a1->f0x8_64;
            }
            v35 = (struct s_144151a00_1 *)sub_144f3a220(a1->f0x620_32);
            if (v35 != NULL) {
                sub_144151a00(v26, v35, 8, 0);
                v26 = (struct s_141dafc10_36 *)a1->f0x8_64;
            }
            v36 = (struct s_144151a00_1 *)sub_144f3a220(a1->f0x6e0_32);
            if (v36 != NULL) {
                sub_144151a00(v26, v36, 9, 0);
                v26 = (struct s_141dafc10_36 *)a1->f0x8_64;
            }
            v37 = (struct s_144151a00_1 *)sub_144f3a220(a1->f0x7a0_32);
            if (v37 != NULL) {
                sub_144151a00(v26, v37, 10, 0);
                v26 = (struct s_141dafc10_36 *)a1->f0x8_64;
            }
            v38 = (struct s_144151a00_1 *)sub_144f3a220(a1->f0x860_32);
            if (v38 != NULL) {
                sub_144151a00(v26, v38, 11, 0);
                v26 = (struct s_141dafc10_36 *)a1->f0x8_64;
            }
            v39 = (struct s_144151a00_1 *)sub_144f3a220(a1->f0x920_32);
            if (v39 != NULL) {
                sub_144151a00(v26, v39, 12, 0);
                v26 = (struct s_141dafc10_36 *)a1->f0x8_64;
            }
            v40 = (struct s_144151a00_1 *)sub_144f3a220(a1->f0x9e0_32);
            if (v40 != NULL) {
                sub_144151a00(v26, v40, 13, 0);
                v26 = (struct s_141dafc10_36 *)a1->f0x8_64;
            }
            v41 = (struct s_144151a00_1 *)sub_144f3a220(a1->f0xaa0_32);
            if (v41 != NULL) {
                sub_144151a00(v26, v41, 14, 0);
                v26 = (struct s_141dafc10_36 *)a1->f0x8_64;
            }
            v42 = (struct s_144151a00_1 *)sub_144f3a220(a1->f0xb60_32);
            if (v42 != NULL) {
                sub_144151a00(v26, v42, 15, 0);
                v26 = (struct s_141dafc10_36 *)a1->f0x8_64;
            }
            v43 = (struct s_144151a00_1 *)sub_144f3a220(a1->f0xc20_32);
            if (v43 != NULL) {
                sub_144151a00(v26, v43, 16, 0);
                v26 = (struct s_141dafc10_36 *)a1->f0x8_64;
            }
            v44 = (struct s_144151a00_1 *)sub_144f3a220(a1->f0xce0_32);
            if (v44 != NULL) {
                sub_144151a00(v26, v44, 17, 0);
                v26 = (struct s_141dafc10_36 *)a1->f0x8_64;
            }
            v45 = (struct s_144151a00_1 *)sub_144f3a220(a1->f0xda0_32);
            if (v45 != NULL) {
                sub_144151a00(v26, v45, 18, 0);
                v26 = (struct s_141dafc10_36 *)a1->f0x8_64;
            }
        }
        v46 = (struct s_141dafc10_37 *)v26->f0x1250_64;
        if (v46 == NULL || v46->f0x480_32 != 10) {
            return;
        }
        v47 = *(uint64_u *)&g_146df5b88;
        v48 = *(float_u *)&g_1499fd120;
        v49 = *(float_u *)&g_1499fd11c;
        v50 = (uint64_t)(uint32_t)v47 * 0x5cdcfaa7 + (v47 >> 32);
        *(uint64_u *)&g_146df5b88 = v50;
        v46->f0x49c_f32 = f32_fma((float)(int32_t)((uint32_t)v50 & 0x7fff), (v48 - v49) * 3.051851e-5f, v49);
        return;
    continue_b13:
        v8 = (void *)v8 + 192;
        v9 = v9 + 1;
    } while (v9 != 19);
    return;
}

void sub_141db0280(struct s_141db0280_0 *a1, int32_t a2)
{
    void *v1, *v2, *v7, *v9, *v15, *v18, *v27;
    uint32_t v3, v5, v6, v10, v12, v13, v17, v20, v24, v25, v28;
    struct s_141db0280_32 *v4;
    uint64_t v8, v14, v19, v22;
    struct s_141db0280_37 *v11;
    struct s_141db0280_33 *v16;
    uint8_t v21;
    struct s_141db0280_34 *v23;
    struct s_141db0280_35 *v26;
    struct s_141fb7d10_0 *v29;
    uint8_t local_59;
    uint8_t local_58[8];
    uint8_t local_50[32];

    if (a2 == 19) {
        return;
    }
    v1 = (void *)a1 + (int64_t)a2 * 192;
    v2 = v1 + 32;
    v3 = *(uint32_u *)v2;
    if (v3 == 0x1ffff) {
        return;
    }
    v4 = *(ptr_u *)&g_14abb6918;
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) != 0) {
        return;
    }
    if ((v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
        return;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = v5 * v4->f0x8_32;
    *(ptr_u *)local_50 = local_58;
    *(ptr_u *)&local_50[8] = (void *)sub_144151d50;
    v9 = v7 + v8;
    *(ptr_u *)local_58 = v9;
    *(ptr_u *)&local_50[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_50[24] = (void *)sub_140004380;
    sub_1402e5b80(4, local_50);
    v10 = a1->f0xe60_32;
    if (v10 != 0x1ffff) {
        v11 = *(ptr_u *)&g_14abb6918;
        v12 = v10 & 0x1ffff;
        v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
        if ((~v13 & v11->f0x30_32) != 0) {
            v14 = 0;
        } else if ((v13 & 0x7fe0000) != (v10 & 0xfffe0000)) {
            v14 = 0;
        } else {
            v14 = v12 * v11->f0x8_32 + v11->f0x0_64;
        }
    } else {
        v14 = 0;
    }
    v15 = v1 + 16;
    if (v14 != (uint64_t)v9) {
        v16 = *(ptr_u *)&g_14abb6918;
        v17 = (uint32_t)(((uint64_t)v9 - v16->f0x0_64) / v16->f0x8_32) & 0x1ffff;
        a1->f0xe60_32 = (*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) & 0xfffe0000) | v17;
    }
    sub_144149300(a1, 19);
    v18 = v9 + 156;
    v19 = ((int8_t (*)(FD_ANYARGS))sub_144e725b0)(*(uint32_u *)v18, 19);
    ((void (*)(FD_ANYARGS))sub_141498100)(v15, 19);
    v20 = *(uint32_u *)v2;
    if (v20 == 0x1ffff) {
        v21 = 0;
        v22 = (uint32_t)a2;
    } else {
        v23 = *(ptr_u *)&g_14abb6918;
        v24 = *(uint32_u *)(v23->f0x28_64 + ((uint64_t)(v20 & 0x1ffff) << 2));
        v22 = (uint32_t)a2;
        if ((~v24 & v23->f0x30_32) != 0) {
            v21 = 0;
        } else {
            v25 = v20 & 0xfffe0000;
            if ((v24 & 0x7fe0000) != v25) {
                v21 = 0;
            } else {
                v21 = v23->f0x0_64 != 0;
            }
        }
    }
    if (v21 == 0 && *(uint16_u *)(v1 + 38) == 0) {
        sub_1441495b0(a1, v22);
    }
    v26 = *(ptr_u *)&g_14abb6918;
    v27 = (void *)(v26->f0x0_64 + (a1->f0xe60_32 & 0x1ffff) * v26->f0x8_32);
    v28 = *(uint32_u *)(v27 + 156);
    if ((uint8_t)sub_144e238f0(v28) == 0) {
        if ((uint8_t)v19 == 1) {
            if ((uint8_t)sub_14506d5a0(v28) != 0) {
                local_59 = 1;
                *(uint32_u *)local_50 = 0xffffffff;
                *(uint32_u *)local_58 = 0xffffffff;
                sub_1441494f0(v27, local_58, local_50, &local_59);
            }
        }
    }
    v29 = (struct s_141fb7d10_0 *)sub_1403e6730(*(uint32_u *)v18);
    if (v29 != NULL) {
        sub_141fb7de0(v29, *(uint8_t *)(a1->f0x8_64 + 4832));
        sub_141fb7d10(v29, *(uint8_t *)(a1->f0x8_64 + 4832));
    }
    return;
}
