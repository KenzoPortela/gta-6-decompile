#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140162ff0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/task/ai_140151590.h"
#include "americas/src/sub_story/game/task/ai_1401516f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/task/ai_1405e62a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141feb730.h"
#include "americas/src/sub_story/game/renderer/renderer_141feb880.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142f6f6f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/audio/audio_144f21090.h"
#include "americas/src/sub_story/game/frontend/frontend_14558bf40.h"

uint64_t sub_140162ff0(struct s_140162ff0_0 *a1, uint32_t a2, struct s_1401631d0_0 *a3)
{
    uint32_t v1, v8, v9, v10, v12, v14;
    void *v2;
    uint64_t v3, v4, v5, v11, v13, v15;
    uint8_t v6;
    struct s_140162ff0_32 *v7;
    bool v16;

    v1 = a1->f0x12c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x130_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        for (;;) {
            v4 = ((fn_t)*(uint64_u *)(((char *)(v2)) + 8))(*(uint64_u *)v2, a2);
            if ((uint8_t)v4 != 0) {
                return v4;
            }
            v2 = ((char *)(v2)) + 16;
            if ((uint64_t)v2 == v3) break;
        }
    }
    VCALL(a1, 5)(a1, a3);
    v5 = (uint64_t)((a2 >> 17) & 0x1f) * 568;
    v6 = *(uint8_t *)(g_14abbf402 + v5);
    if (v6 != 255) {
        *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v5) + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)(g_14abbf3c4 + v5) + v6) << 1)) = 0xffff;
    }
    v4 = sub_144f21090(a3, 26);
    if (a3 == NULL || (uint8_t)v4 != 0) {
        return v4;
    }
    sub_1401631d0(a3);
    v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aaeb0));
    v8 = ((uint64_t)a3 - v7->f0x0_64) / v7->f0x8_32;
    v9 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
    v11 = v7->f0x20_64;
    v10 = v9 < 0xfffe0000 ? v9 + 0x20000 : (v8 & 0x1ffff) | 0x20000;
    v12 = atomic_add32((uint64_t)&v7->f0x10_32, 0xffffffff);
    v13 = v10 & 0x1ffff;
    v14 = v10 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v7->f0x28_64 + (v13 << 2)) = ((uint32_t)v11 & 0x1ffff) | v14;
        v15 = atomic_cas64((uint64_t)&v7->f0x20_64, v11, ((v11 & 0xffffffff00000000) | v13) + 0x100000000);
        v16 = v11 == v15;
        v4 = v16 ? v11 : v15;
        if (v11 != v15) {
            v11 = v4;
        } else {
            break;
        }
    }
    if (v7->f0x18_64 != 0) {
        return sub_140189080(v7, a3);
    }
    return v4;
}

uint64_t sub_140163170(struct s_140163170_0 *a1, struct s_140163170_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = a1->f0x9c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0xa0_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v2)) + 8))(*(uint64_u *)v2);
            v2 = ((char *)(v2)) + 16;
        } while ((uint64_t)v2 != v3);
    }
    v4 = ((struct class_14650ffa0 *)((struct class_14650ffa0 *)a2))->vf2();
    a2->f0x8_64 = 0;
    return v4;
}

uint64_t class_14650ffa0::vf2()
{
    return sub_140163240(this);
}

void sub_1401631d0(struct s_1401631d0_0 *a1)
{
    uint64_t v1, v2;

    sub_140163240(a1);
    a1->f0x8c_32 = 0;
    v1 = a1->f0x90_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0x88_32 = 0;
    a1->f0x90_64 = 0;
    a1->f0x44_32 = 0;
    v2 = a1->f0x48_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
    }
    a1->f0x40_32 = 0;
    a1->f0x48_64 = 0;
    return;
}

uint64_t sub_140163240(struct s_140163240_0 *a1)
{
    void *v1;
    struct s_140163360_0 *v2;

    v1 = ((char *)((void *)a1)) + 32;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = (struct s_140163360_0 *)a1->f0x70_64;
    if (v2 != NULL) {
        sub_140163360(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 56);
    }
    a1->f0x44_32 = 0;
    a1->f0x50_32 = 0;
    a1->f0x8c_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 104) = 0;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
}

void sub_1401632a0(struct s_1401632a0_0 *a1, uint64_t a2)
{
    struct s_1401632a0_33 *v1;
    struct s_1401632a0_34 *v2;
    struct s_1401632a0_35 *v3;
    uint32_t v4, v9, v11;
    uint64_t v5, v7, v8, v10;
    uint8_t v6;

    if ((int32_t)a1->f0x4_32 < 27) {
        return;
    }
    v1 = ((struct s_1401632a0_33 *)(*(ptr_u *)(a1->f0x8_64 + 208)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1401632a0_34 *)v1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aaeb0));
    v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
    if (__builtin_expect(!!(v1->f0x8_16 != 0), 0)) {
        v5 = 0;
        do {
            sub_14558bf40(((struct s_1407625d0_1 *)(*(uint64_u *)(v1->f0x0_64 + (v5 << 3)))), v4);
            v5 = v5 + 1;
        } while (v5 < v1->f0x8_16);
        v2 = (struct s_1401632a0_34 *)v1->f0x10_64;
        if (v2 == NULL) {
            return;
        }
    }
    v7 = (v4 >> 3) & 0x1ffc;
    v6 = (uint8_t)v4 & 0x1f;
    v8 = v2->f0x10_64 + v7;
    v9 = atomic_or32(v8, shl32(1, v6));
    sub_144e98dd0(((struct s_14179e3c0_0 *)(v2)), v4, 2);
    v10 = v2->f0x10_64 + v7;
    v11 = atomic_and32(v10, rol32(0xfffffffe, v6));
    return;
}

void sub_140163360(struct s_140163360_0 *a1)
{
    struct s_1404a7ed0_0 *v1;
    void *v2, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21,
        *v22, *v24, *v27, *v29, *v37, *v39, *v42, *v44, *v47, *v49, *v52, *v54, *v58, *v60, *v64, *v66,
        *v70, *v72, *v76, *v78;
    uint32_t v3, v23, v25, v26, v28, v30, v31, v38, v40, v41, v43, v45, v46, v48, v50, v51, v53, v55,
        v56, v57, v59, v62, v65, v67, v68, v69, v71, v74, v77, v79, v80;
    uint64_t v4, v5, v32, v33, v34, v35, v36, v61, v63, v73, v75;

    sub_1405e62a0(a1);
    sub_141feb730(a1);
    v1 = (struct s_1404a7ed0_0 *)a1->f0xb0_64;
    if (v1 != NULL) {
        sub_1404a7ed0(v1);
        a1->f0xb0_64 = 0;
    }
    sub_142f6f6f0(a1);
    sub_141feb880(a1);
    v2 = (void *)a1->f0x220_64;
    v3 = a1->f0x218_32;
    if (v3 != 0) {
        v4 = (uint64_t)v3 * 528;
        v5 = 0;
        do {
            v6 = ((char *)(v2)) + v5;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v6)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v6)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v6)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v6)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v6)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v6)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v6)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v6)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v6)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v6)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v6)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v6)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v6)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v6)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v6)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v5 = v5 + 528;
        } while (v4 != v5);
        v2 = (void *)a1->f0x220_64;
    }
    a1->f0x21c_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    a1->f0x218_32 = 0;
    a1->f0x220_64 = 0;
    v22 = (void *)a1->f0x210_64;
    v23 = a1->f0x20c_32;
    v24 = v22;
    v25 = v23;
    while (v25 != 0) {
        if (*(uint32_u *)v24 != 0) {
            v26 = v25 - 1;
            *(uint32_u *)v24 = 0;
            a1->f0x20c_32 = v26;
            v25 = v26;
        }
        v24 = ((char *)(v24)) + 96;
    }
    if (v22 != NULL) {
        sub_144d9c130(((uint64_t)(v22)));
    }
    a1->f0x208_32 = 0;
    a1->f0x210_64 = 0;
    v27 = (void *)a1->f0x200_64;
    v28 = a1->f0x1fc_32;
    if (__builtin_expect(!!(v28 != 0), 0)) {
        v29 = v27;
        v30 = v28;
        for (;;) {
            if (*(uint32_u *)v29 != 0) {
                *(uint32_u *)v29 = 0;
                v31 = a1->f0x1fc_32 - 1;
                a1->f0x1fc_32 = v31;
                v30 = v31;
            }
            v29 = ((char *)(v29)) + 12;
            if (v30 == 0) break;
        }
    }
    if (__builtin_expect(!!(v27 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v27)));
    }
    a1->f0x1f8_32 = 0;
    a1->f0x200_64 = 0;
    a1->f0x1cc_32 = 0;
    v32 = a1->f0x1d0_64;
    if (v32 != 0) {
        sub_144d9c130(v32);
    }
    a1->f0x1c8_32 = 0;
    a1->f0x1d0_64 = 0;
    a1->f0x18c_32 = 0;
    v33 = a1->f0x190_64;
    if (v33 != 0) {
        sub_144d9c130(v33);
    }
    a1->f0x188_32 = 0;
    a1->f0x190_64 = 0;
    a1->f0x14c_32 = 0;
    v34 = a1->f0x150_64;
    if (v34 != 0) {
        sub_144d9c130(v34);
    }
    a1->f0x148_32 = 0;
    a1->f0x150_64 = 0;
    a1->f0x10c_32 = 0;
    v35 = a1->f0x110_64;
    if (v35 != 0) {
        sub_144d9c130(v35);
    }
    a1->f0x108_32 = 0;
    a1->f0x110_64 = 0;
    a1->f0xcc_32 = 0;
    v36 = a1->f0xd0_64;
    if (v36 != 0) {
        sub_144d9c130(v36);
    }
    a1->f0xc8_32 = 0;
    a1->f0xd0_64 = 0;
    v37 = (void *)a1->f0xa8_64;
    v38 = a1->f0xa4_32;
    v39 = v37;
    v40 = v38;
    while (v40 != 0) {
        if (*(uint32_u *)v39 != 0) {
            v41 = v40 - 1;
            *(uint32_u *)v39 = 0;
            a1->f0xa4_32 = v41;
            v40 = v41;
        }
        v39 = ((char *)(v39)) + 8;
    }
    if (v37 != NULL) {
        sub_144d9c130(((uint64_t)(v37)));
    }
    a1->f0xa0_32 = 0;
    a1->f0xa8_64 = 0;
    v42 = (void *)a1->f0x98_64;
    v43 = a1->f0x94_32;
    v44 = v42;
    v45 = v43;
    while (v45 != 0) {
        if (*(uint32_u *)v44 != 0) {
            v46 = v45 - 1;
            *(uint32_u *)v44 = 0;
            a1->f0x94_32 = v46;
            v45 = v46;
        }
        v44 = ((char *)(v44)) + 8;
    }
    if (v42 != NULL) {
        sub_144d9c130(((uint64_t)(v42)));
    }
    a1->f0x90_32 = 0;
    a1->f0x98_64 = 0;
    v47 = (void *)a1->f0x88_64;
    v48 = a1->f0x84_32;
    v49 = v47;
    v50 = v48;
    while (v50 != 0) {
        if (*(uint32_u *)v49 != 0) {
            v51 = v50 - 1;
            *(uint32_u *)v49 = 0;
            a1->f0x84_32 = v51;
            v50 = v51;
        }
        v49 = ((char *)(v49)) + 8;
    }
    if (v47 != NULL) {
        sub_144d9c130(((uint64_t)(v47)));
    }
    a1->f0x80_32 = 0;
    a1->f0x88_64 = 0;
    v52 = (void *)a1->f0x78_64;
    v53 = a1->f0x74_32;
    v54 = v52;
    v55 = v53;
    while (v55 != 0) {
        if (*(uint32_u *)v54 != 0) {
            v56 = v55 - 1;
            *(uint32_u *)v54 = 0;
            a1->f0x74_32 = v56;
            v55 = v56;
        }
        v54 = ((char *)(v54)) + 8;
    }
    if (v52 != NULL) {
        sub_144d9c130(((uint64_t)(v52)));
    }
    a1->f0x70_32 = 0;
    a1->f0x78_64 = 0;
    v57 = a1->f0x64_32;
    v58 = (void *)(a1->f0x68_64 + 16);
    v59 = v57;
    while (v59 != 0) {
        v60 = ((char *)(v58)) - 16;
        if (*(uint32_u *)v60 == 0) goto continue_b93;
        *(uint32_u *)v60 = 0;
        *(uint32_u *)(((char *)(v58)) - 4) = 0;
        v61 = *(uint64_u *)v58;
        if (v61 != 0) {
            sub_144d9c130(v61);
        }
        *(uint32_u *)(((char *)(v58)) - 8) = 0;
        *(uint64_u *)v58 = 0;
        v62 = a1->f0x64_32 - 1;
        a1->f0x64_32 = v62;
        v59 = v62;
    continue_b93:
        v58 = ((char *)(v58)) + 24;
    }
    v63 = a1->f0x68_64;
    if (__builtin_expect(!!(v63 != 0), 0)) {
        sub_144d9c130(v63);
    }
    a1->f0x60_32 = 0;
    a1->f0x68_64 = 0;
    v64 = (void *)a1->f0x58_64;
    v65 = a1->f0x54_32;
    v66 = v64;
    v67 = v65;
    while (v67 != 0) {
        if (*(uint32_u *)v66 != 0) {
            v68 = v67 - 1;
            *(uint32_u *)v66 = 0;
            a1->f0x54_32 = v68;
            v67 = v68;
        }
        v66 = ((char *)(v66)) + 32;
    }
    if (v64 != NULL) {
        sub_144d9c130(((uint64_t)(v64)));
    }
    a1->f0x50_32 = 0;
    a1->f0x58_64 = 0;
    v69 = a1->f0x44_32;
    v70 = (void *)(a1->f0x48_64 + 16);
    v71 = v69;
    while (v71 != 0) {
        v72 = ((char *)(v70)) - 16;
        if (*(uint32_u *)v72 == 0) goto continue_b109;
        *(uint32_u *)v72 = 0;
        *(uint32_u *)(((char *)(v70)) - 4) = 0;
        v73 = *(uint64_u *)v70;
        if (v73 != 0) {
            sub_144d9c130(v73);
        }
        *(uint32_u *)(((char *)(v70)) - 8) = 0;
        *(uint64_u *)v70 = 0;
        v74 = a1->f0x44_32 - 1;
        a1->f0x44_32 = v74;
        v71 = v74;
    continue_b109:
        v70 = ((char *)(v70)) + 24;
    }
    v75 = a1->f0x48_64;
    if (v75 != 0) {
        sub_144d9c130(v75);
    }
    a1->f0x40_32 = 0;
    a1->f0x48_64 = 0;
    v76 = (void *)a1->f0x20_64;
    v77 = a1->f0x1c_32;
    v78 = v76;
    v79 = v77;
    while (v79 != 0) {
        if (__builtin_expect(!!(*(uint64_u *)v78 != 0), 0)) {
            v80 = v79 - 1;
            *(uint64_u *)v78 = 0;
            a1->f0x1c_32 = v80;
            v79 = v80;
        }
        v78 = ((char *)(v78)) + 24;
    }
    if (v76 != NULL) {
        sub_144d9c130(((uint64_t)(v76)));
    }
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    return;
}
