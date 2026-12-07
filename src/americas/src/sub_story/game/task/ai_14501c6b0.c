#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/physics/physics_140054850.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/scene_140151a80.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/frontend/frontend_14026bca0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404b6af0.h"
#include "americas/src/sub_story/game/physics/physics_1413c09f0.h"
#include "americas/src/sub_story/game/task/ai_142362770.h"
#include "americas/src/sub_story/game/network/network_143b273a0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/audio/audio_144e4c850.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/physics/physics_144ecac80.h"
#include "americas/src/sub_story/game/audio/audio_144eceda0.h"
#include "americas/src/sub_story/game/physics/physics_144f8ddb0.h"
#include "americas/src/sub_story/game/task/ai_14501c2d0.h"
#include "americas/src/sub_story/game/task/ai_14501c520.h"
#include "americas/src/sub_story/game/renderer/renderer_14501c540.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/network/network_1452299c0.h"
#include "americas/src/sub_story/game/task/ai_1452efd90.h"

void sub_14501c6b0(struct s_14501c6b0_0 *a1, struct s_14501c6b0_1 *a2, uint64_t a3, uint32_t a4, uint64_t a5)
{
    struct s_14501c6b0_35 *v1;
    int8_t v2, v8, v17, v23, v24, v33, v34, v35, v36;
    void *v3, *v12, *v18, *v19;
    uint64_t v4, v5, v14, v20, v25, v28, v29, v30, v31, v37, v39, v40, v41, v43, v44, v45;
    uint32_t v6, v9, v10, v11, v16, v26, v27, v32, v38, v42;
    struct s_14501c6b0_32 *v7;
    struct s_14501c6b0_33 *v13;
    struct s_14501c6b0_34 *v15;
    int32_t v21;
    bool v22;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (struct s_14501c6b0_35 *)a5;
    v2 = a2->f0x1_8;
    if (__builtin_expect(!!((v2 & 1) != 0), 0)) {
        return;
    }
    v3 = (void *)a1->f0x10_64;
    v4 = a4;
    local_50 = v4 * 3;
    v5 = v4 * 12;
    v6 = *(uint32_u *)(v3 + v5);
    v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
    if (__builtin_expect(!!(v7 == NULL), 0)) {
        v8 = v2;
        a2->f0x1_8 = v8 | 1;
        return;
    }
    v9 = v6 & 0x1ffff;
    v10 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v9 << 2));
    if (__builtin_expect(!!(((v10 >> 17) & 0x3ff) != v6 >> 22 || (v11 = v7->f0x30_32, (v10 & v11) != v11)), 0)) {
        v8 = v2;
        a2->f0x1_8 = v8 | 1;
        return;
    }
    v12 = (void *)v7->f0x0_64;
    if (__builtin_expect(!!(v12 == NULL), 1)) {
        v8 = v2;
        a2->f0x1_8 = v8 | 1;
        return;
    }
    v13 = (struct s_14501c6b0_33 *)a1->f0x78_64;
    v14 = v9 * v7->f0x8_32;
    local_58 = (uint64_t)a2;
    v15 = (struct s_14501c6b0_34 *)v13->f0xf60_64;
    if ((v2 & 0x10) != 0) {
        v16 = ((uint64_t)v7 & 0xffffffffffffff00) | 2;
    } else {
        v17 = v1->f0x1_8;
        if ((v17 & 1) != 0) {
            v16 = 3;
        } else {
            v16 = v17 & 2;
        }
    }
    v18 = v12 + v14;
    local_60 = (uint64_t)a1;
    v19 = (void *)v15->f0x18_64;
    v20 = (uint64_t)(uint32_t)(int16_t)a3 * 56;
    v21 = *(uint32_u *)(v19 + v20 + 4);
    v22 = v21 < 1;
    if (v22) {
        v23 = v2;
        v24 = 1;
    } else {
        local_48 = (uint64_t)v15;
        v25 = 0;
        v26 = 0;
        do {
            v27 = *(uint32_u *)(*(uint64_u *)(v15->f0x18_64 + v20 + 8) + (v25 << 2));
            v28 = (uint64_t)(uint32_t)(int16_t)v27 * 336;
            v29 = ((fn_t)*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x78_64 + 64) + (uint64_t)(uint32_t)(int8_t)(uint8_t)(v27 >> 16) * 72 + 16) + v28 + 88))(v18, v28, a3, v20);
            if ((v1->f0x1_8 & 3) != 0) {
                v30 = v16;
            } else {
                v31 = a1->f0x10_64 + v5;
                v30 = sub_14501cae0(a1->f0x78_64, v18, *(uint16_u *)(v31 + 4), *(uint8_t *)(v31 + 8), v27, v1);
                if ((uint8_t)v16 != 0) {
                    if (__builtin_expect(!!((uint8_t)v30 == 2), 0)) {
                        v16 = v30;
                        goto continue_b13;
                    }
                    if ((uint8_t)v30 == 3) {
                        v16 = ((uint8_t)v16 == 2) ^ 3;
                        goto continue_b13;
                    }
                    if ((uint8_t)v30 == 4) {
                        v16 = (uint8_t)v16 != 1 ? (uint32_t)(uint8_t)v16 : 4;
                        goto continue_b13;
                    }
                    v16 = v16;
                    goto continue_b13;
                }
            }
            v16 = v30;
        continue_b13:
            v25 = v25 + 1;
            v32 = v26 + (uint8_t)v29;
            a3 = __clobbered_r8;
            v26 = v32;
        } while ((uint64_t)v21 != v25);
        v33 = a2->f0x1_8;
        if (v32 != 0) {
            v34 = v33 | 2;
            a2->f0x1_8 = v34;
            v23 = v34;
            v24 = 0;
            a3 = __clobbered_r8;
        } else {
            v23 = v33;
            a3 = __clobbered_r8;
            v24 = 1;
        }
    }
    v35 = (uint8_t)v16 - 2;
    if (v35 <= 2) {
        v36 = v23 | (uint8_t)((uint32_t)0x802010 >> ((v35 << 3) & 0x1f));
        a2->f0x1_8 = v36;
        v23 = v36;
        a3 = 0x802010;
    }
    if (v24 == 0) {
        if ((v23 & 0x20) != 0 || (v1->f0x1_8 & 2) != 0 || v22) {
            v8 = a2->f0x1_8;
            a2->f0x1_8 = v8 | 1;
            return;
        }
        v37 = 0;
        for (;;) {
            v38 = *(uint32_u *)(*(uint64_u *)(v15->f0x18_64 + v20 + 8) + (v37 << 2));
            v39 = (uint32_t)(int16_t)v38;
            v40 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x78_64 + 64) + (uint64_t)(uint32_t)(int8_t)(uint8_t)(v38 >> 16) * 72 + 16) + v39 * 336 + 16);
            if (__builtin_expect(!!(v40 != 0), 0)) {
                if (((uint8_t (*)(FD_ANYARGS))((fn_t)v40))(v18, v1, v39, v20)   == 0) {
                    a2->f0x1_8 = a2->f0x1_8 | 0x20;
                    break;
                }
            }
            v37 = v37 + 1;
            if ((uint64_t)v21 == v37) break;
        }
    } else {
        if (__builtin_expect(!!((v23 & 0x10) != 0 || v22), 1)) {
            v8 = a2->f0x1_8;
            a2->f0x1_8 = v8 | 1;
            return;
        }
        v41 = 0;
        do {
            v42 = *(uint32_u *)(*(uint64_u *)(v15->f0x18_64 + v20 + 8) + (v41 << 2));
            v43 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x78_64 + 64) + (uint64_t)(uint32_t)(int8_t)(uint8_t)(v42 >> 16) * 72 + 16) + (uint64_t)(uint32_t)(int16_t)v42 * 336 + 8);
            if (v43 == 0) goto continue_b24;
            if (v43 != (uint64_t)sub_14501ceb0) {
                if (v43 != (uint64_t)sub_14014fe20) {
                    if (__builtin_expect(!!(v43 != (uint64_t)sub_14014fe10), 0)) {
                        v44 = ((fn_t)v43)(v18, v1, a3, v20);
                    } else {
                        v44 = sub_14014fe10(v18, v1);
                    }
                    if ((uint8_t)v44 != 0) {
                        a3 = __clobbered_r8;
                        goto continue_b24;
                    }
                    a2->f0x1_8 = a2->f0x1_8 | 0x10;
                    a3 = __clobbered_r8;
                    goto continue_b24;
                }
                v45 = sub_14014fe20(v18);
            } else {
                v45 = sub_14501ceb0(v18);
            }
            if ((uint8_t)v45 != 0) {
                a3 = __clobbered_r8;
            } else {
                a2->f0x1_8 = a2->f0x1_8 | 0x10;
                a3 = __clobbered_r8;
            }
        continue_b24:
            v41 = v41 + 1;
        } while ((uint64_t)v21 != v41);
    }
    v8 = a2->f0x1_8;
    a2->f0x1_8 = v8 | 1;
    return;
}

int8_t sub_14501cac0(struct s_14501cac0_0 *a1)
{
    return sub_14501ce00(a1->f0x9c_32);
}

int8_t sub_14501cad0(struct s_14501cad0_0 *a1)
{
    return sub_14501cbf0(a1->f0x9c_32);
}

int8_t sub_14501cae0(struct s_14501cae0_0 *a1, struct s_14501cae0_1 *a2, uint16_t a3, uint8_t a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1, v4, v5, v6, v7, v8, v14;
    uint32_t v2, v3, v9;
    uint16_t v10;
    void *v11;
    int8_t v12, v13, v15;

    v1 = a6;
    v2 = a5;
    v3 = (int16_t)v2;
    v4 = (uint64_t)(uint32_t)(int8_t)(uint8_t)(v2 >> 16) * 72;
    v5 = *(uint64_u *)(a1->f0x40_64 + v4 + 16) + (uint64_t)v3 * 336;
    v6 = ((fn_t)*(uint64_u *)(v5 + 88))(a2);
    v7 = (v6 & 0xffffffffffffff00) | 2;
    if (((a4 ^ 1) | (uint8_t)v6) != 1) {
        return v7;
    }
    v8 = a1->f0x40_64 + v4;
    v9 = *(uint32_u *)(v8 + 56);
    if (v9 != 0x1ffff && v9 != ((a2->f0x9c_32 >> 17) & 0x1f)) {
        return v7;
    }
    v10 = *(uint16_u *)(v8 + 60);
    v11 = *(ptr_u *)v8;
    v12 = *(uint8_t *)(v11 + (a3 + v3 * *(uint16_u *)(v8 + 62) - v10));
    if (v12 == 2) {
        return v7;
    }
    v7 = *(uint64_u *)(v5 + 80);
    if (v7 == 0) {
        v13 = 1;
    } else {
        v14 = ((fn_t)v7)(a2, v1, v10);
        v7 = (v14 & 0xffffffffffffff00) | 2;
        if ((uint8_t)v14 == 2) {
            return v7;
        }
        v13 = v14;
    }
    v15 = 3;
    if (v12 == 3) {
        return (uint64_t)v15;
    }
    if (v13 == 3) {
        v7 = v15;
    } else if (((v13 == 4) | (v12 == 4)) != 0) {
        v7 = (v7 & 0xffffffffffffff00) | 4;
    } else {
        v7 = (v7 & 0xffffffffffffff00) | 1;
    }
    return v7;
}

int8_t sub_14501cbe0(struct s_14501cfe0_0 *a1)
{
    return sub_14501cfe0(a1);
}

int8_t sub_14501cbf0(uint32_t a1)
{
    if ((a1 & 0x3e0000) != 0x60000 || *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 44) << 1)) == 0xffff) {
        return 0;
    }
    return *(uint64_u *)(*(uint64_u *)&g_14abbeee8 + 704) != 0;
}

int8_t sub_14501cc40(struct s_14501cc40_0 *a1)
{
    return sub_14501ce60(a1->f0x9c_32);
}

int8_t sub_14501cc50(struct s_14501cc50_0 *a1)
{
    return sub_14501cdb0(a1->f0x9c_32);
}

void sub_14501cc60(struct s_14501cc60_0 *a1, void *a2, uint64_t a3, uint32_t a4)
{
    void *v1;
    uint8_t v2, v5, v7, v8;
    uint64_t v3, v4, v9, v10;
    int32_t v6;
    int16_t v11;
    struct s_14501cc60_33 *v12;
    uint8_t local_b8[48];
    uint8_t local_88[72];

    v1 = a2 + 1;
    v2 = *(uint8_t *)v1;
    if ((v2 & 2) != 0) {
        *(uint8_t *)a2 = 2;
        *(uint8_t *)v1 = v2 & 0xfd;
        v3 = a1->f0x10_64 + (uint64_t)a4 * 12 + 6;
        *(uint16_u *)v3 = *(uint16_u *)v3 + 1;
        sub_14501cef0(a1, (uint16_t)a3);
        v4 = *(uint8_t *)v1;
        a3 = (uint32_t)a3;
    } else {
        v4 = v2;
    }
    v5 = (uint8_t)v4 & 0xeb;
    *(uint8_t *)v1 = ((v4 & 0xffffffffffffff00) | v5) + 16;
    v6 = (uint32_t)sub_14501c540(*(uint64_u *)(a1->f0x78_64 + 3936), local_88, a3, 0, 32, 0);
    if (__builtin_expect(!!(v6 == 0), 1)) {
        return;
    }
    v7 = v5 | 0x50;
    *(uint8_t *)v1 = v7;
    if (v6 < 1) {
        v8 = v7;
        *(uint8_t *)v1 = v8 & 0xbf;
        return;
    }
    v9 = a4;
    v10 = 0;
    do {
        v11 = *(uint16_u *)(local_b8 + (v10 << 1) + 48);
        if ((uint8_t)sub_14501c520(*(uint64_u *)(a1->f0x78_64 + 104), v11, (*(uint32_u *)(a1->f0x10_64 + v9 * 12) >> 17) & 0x1f) == 0) goto continue_b8;
        v12 = (struct s_14501cc60_33 *)sub_14501c2d0(a1, v11, a4);
        if ((v12->f0x1_8 & 0x40) == 0) {
            sub_14501cc60(a1, v12, v11, v9);
        }
    continue_b8:
        v10 = v10 + 1;
    } while ((uint32_t)v6 != v10);
    v8 = *(uint8_t *)v1;
    *(uint8_t *)v1 = v8 & 0xbf;
    return;
}

int8_t sub_14501cd90(struct s_140150110_0 *a1)
{
    return sub_140150110(a1);
}

int32_t sub_14501cda0(struct s_14501d240_0 *a1)
{
    return sub_14501d240(a1);
}

int8_t sub_14501cdb0(uint32_t a1)
{
    if (__builtin_expect(!!((a1 & 0x3e0000) != 0x60000 || *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 15) << 1)) == 0xffff), 1)) {
        return 0;
    }
    return *(uint64_u *)(*(uint64_u *)&g_14abbeee8 + 240) != 0;
}

int8_t sub_14501ce00(uint32_t a1)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t v3;

    v1 = (uint64_t)((a1 >> 17) & 0x1f) * 568;
    v2 = *(uint32_u *)(g_14abbf3c4 + v1);
    if (v2 != 0) {
        v3 = *(uint8_t *)(g_14abbf42b + v1);
        if (v3 != 255) {
            if (__builtin_expect(!!(*(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v2 * (a1 & 0x1ffff) + v3) << 1)) != 0xffff), 0)) {
                return *(uint64_u *)(*(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v3 << 4)) != 0;
            }
        }
    }
    return 0;
}

int8_t sub_14501ce60(uint32_t a1)
{
    uint8_t v1;
    struct s_14501ce60_32 *v2;

    if (__builtin_expect(!!((a1 & 0x3e0000) != 0x60000 || *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 29) << 1)) == 0xffff), 1)) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)&g_14abbeee8;
        v1 = v2->f0x1d0_64 != 0;
    }
    return v1;
}

int8_t sub_14501ceb0(struct s_14501ceb0_0 *a1)
{
    struct s_14501ceb0_32 *v1;

    v1 = (struct s_14501ceb0_32 *)a1->f0x20_64;
    return sub_14501ced0(v1->f0x58_32, v1->f0x84_8);
}

int8_t sub_14501ced0(uint32_t a1, uint8_t a2)
{
    bool v1;

    v1 = sub_144e4c850(a1, a2) != 0;
    return v1;
}

void sub_14501cef0(struct s_14501cef0_0 *a1, int16_t a2)
{
    uint64_t v1, v3, v4, v6;
    int32_t v2;
    uint16_t v5;
    uint32_t v7;

    v1 = *(uint64_u *)(a1->f0x78_64 + 104) + (uint64_t)(uint32_t)a2 * 40;
    v2 = *(uint32_u *)(v1 + 28);
    if (v2 >= 1) {
        v3 = 0;
        do {
            v4 = *(uint64_u *)(v1 + 32) + (v3 << 2);
            v5 = *(uint16_u *)(v4 + 2);
            v6 = sub_144ecef40(a1->f0x0_64, *(uint16_u *)v4);
            v7 = atomic_add32(v6, (uint32_t)v5);
            v3 = v3 + 1;
        } while ((uint64_t)v2 != v3);
    }
    return;
}

int32_t sub_14501cf50(struct s_14501cf50_0 *a1)
{
    struct s_14501cf50_32 *v1;

    v1 = (struct s_14501cf50_32 *)sub_144dd1230(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_144f8ddb0(v1->f0x10_8);
}

int32_t sub_14501cf80(struct s_14501cf80_0 *a1)
{
    struct s_14501d190_0 *v1;

    v1 = (struct s_14501d190_0 *)sub_144d9f7c0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_14501d190(v1);
}

int32_t sub_14501cfb0(struct s_14501cfb0_0 *a1, struct s_140150220_1 *a2)
{
    struct s_140150220_0 *v1;

    v1 = (struct s_140150220_0 *)sub_144da0df0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_140150220(v1, a2);
}

int8_t sub_14501cfe0(struct s_14501cfe0_0 *a1)
{
    uint32_t v1, v7;
    struct s_14501cfe0_32 *v2;
    struct s_14501cfe0_35 *v3;
    uint8_t v4;
    uint64_t v5, v6;
    struct s_14501cfe0_33 *v8;
    struct s_14501cfe0_34 *v9;

    v1 = a1->f0x9c_32;
    v2 = (struct s_14501cfe0_32 *)sub_144e59150(v1);
    if (v2->f0x164_32 != 0) {
        v3 = (struct s_14501cfe0_35 *)v2->f0x170_64;
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            v4 = 3;
            if ((v3->f0x40_8 & 0x10) != 0) {
                return v4;
            }
        }
    }
    v5 = sub_14501d0a0(v1);
    if (__builtin_expect(!!(v5 != 0), 1)) {
        if (__builtin_expect(!!(*(uint8_t *)(v5 + 111) != 0), 0)) {
            return 3;
        }
        v6 = a1->f0x9c_32;
    } else {
        v7 = a1->f0x9c_32;
        if (v2->f0x58_64 != 0) {
            v8 = (struct s_14501cfe0_33 *)sub_144e23c00(v7);
            if (v8 == NULL) {
                v6 = v7;
            } else {
                v9 = (struct s_14501cfe0_34 *)sub_1452efd90(v8->f0x48_32);
                if (v9 == NULL) {
                    v6 = v7;
                } else {
                    v5 = sub_140150370(v9->f0x28_64, v9->f0x38_64);
                    if ((uint8_t)v5 != 0) {
                        return 3;
                    }
                    v6 = v7;
                }
            }
        } else {
            v6 = v7;
        }
    }
    v5 = sub_14501d140(v6);
    if (__builtin_expect(!!(v5 == 0 || *(uint8_t *)(v5 + 51) == 0), 1)) {
        return 1;
    }
    return 3;
}

uint64_t sub_14501d0a0(uint32_t a1)
{
    return sub_14501d0b0(*(uint64_u *)&g_1499aad30, a1);
}

uint64_t sub_14501d0b0(struct s_14501d0e0_0 *a1, uint32_t a2)
{
    int32_t v1;
    uint64_t v2;

    v1 = (uint32_t)sub_14501d0e0(a1, a2, 1);
    if (__builtin_expect(!!(v1 > -1), 0)) {
        v2 = *(uint64_u *)((void *)a1 + (uint64_t)(uint32_t)v1 * 24 + 1096);
    } else {
        v2 = 0;
    }
    return v2;
}

int32_t sub_14501d0e0(struct s_14501d0e0_0 *a1, uint32_t a2, uint8_t a3)
{
    uint16_t v1;
    uint64_t v2, v4;
    void *v3;

    v1 = a1->f0x3950_16;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = v1 < 460 ? (uint32_t)v1 : 460;
    v3 = (void *)a1 + 1092;
    v4 = 0;
    do {
        if (*(uint32_u *)v3 == a2 && *(uint8_t *)(v3 - 4) == a3) {
            return v4;
        }
        v4 = v4 + 1;
        v3 = v3 + 24;
    } while (v2 != v4);
    return 0xffffffff;
}

void *sub_14501d140(uint32_t a1)
{
    uint16_t v1;
    struct s_14501d140_32 *v2;

    if ((a1 & 0x3e0000) == 0x60000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 24) << 1));
        if (v1 != 0xffff) {
            v2 = *(ptr_u *)&g_14abbeee8;
            return (void *)(v1 * v2->f0x188_64 + v2->f0x180_64);
        }
    }
    return NULL;
}

int32_t sub_14501d190(struct s_14501d190_0 *a1)
{
    struct s_14501d190_0 *rsi;
    uint32_t v1, v2, v3, v5;
    uint64_t v4;
    struct s_14501d190_32 *v6;
    struct s_14501d190_33 *v7;
    struct s_1452299f0_0 *v8;

    if (__builtin_expect(!!(a1->f0xec9_8 != 0), 0)) {
        return 0;
    }
    v1 = a1->f0xecc_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = *(uint32_u *)&g_14abbef40;
        if ((uint8_t)sub_144e3f250(v2, v1) != 0) {
            return 0;
        }
        rsi = a1;
    }
    v4 = a1->f0x8_64 & 0xfffffffffffffff0;
    v3 = ((uint64_t)rsi & 0xffffffffffffff00) | 1;
    if (*(uint16_u *)(v4 + 194) != 5) {
        return v3;
    }
    v5 = *(uint32_u *)(v4 + 156);
    v6 = (struct s_14501d190_32 *)sub_144dc8c00(v5);
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        v7 = (struct s_14501d190_33 *)sub_143b3eac0(v6->f0x34_32);
        if (v7 != NULL && (int32_t)v7->f0x8_32 >= 6) {
            return 0;
        }
    }
    if ((uint8_t)sub_14506d5a0(v5) != 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_14501cdb0(v5) == 0), 1)) {
        v8 = (struct s_1452299f0_0 *)sub_144da10f0(v5);
        if (v8 == NULL) {
            return v3;
        }
        if ((uint8_t)sub_1452299f0(v8) != 0) {
            return v3;
        }
    }
    return 0;
}

int32_t sub_14501d240(struct s_14501d240_0 *a1)
{
    uint64_t rbx;
    uint8_t v1;
    uint32_t v2, v4;
    struct s_14501d240_35 *v3;
    struct s_14501d240_33 *v5;

    v1 = a1->f0x30_8;
    v2 = (rbx & 0xffffffffffffff00) | 2;
    if (__builtin_expect(!!(v1 != 2), 0)) {
        if (v1 != 4) {
            return v2;
        }
        v3 = (struct s_14501d240_35 *)sub_140233a50(*(uint64_u *)(a1->f0x20_64 + 96));
        if (__builtin_expect(!!(v3 == NULL || v3->f0x1bc_32 == 0), 1)) {
            return v2;
        }
    } else {
        v4 = a1->f0x9c_32;
        if ((*(uint8_t *)(sub_144db6340(v4) + 1714) & 1) == 0) {
            return v2;
        }
        v5 = (struct s_14501d240_33 *)sub_14501d0a0(v4);
        if (v5 == NULL || v5->f0x6d4_8 == 0) {
            return (rbx & 0xffffffffffffff00) | 1;
        }
    }
    return (rbx & 0xffffffffffffff00) | 3;
}
