#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14581e2f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2130.h"
#include "americas/src/sub_story/game/audio/audio_1401f1610.h"
#include "americas/src/sub_story/game/peds/peds_140432f60.h"
#include "americas/src/sub_story/game/physics/physics_140832db0.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/peds/peds_140c7b560.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/renderer/renderer_140cea900.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/audio/audio_1412a85c0.h"
#include "americas/src/sub_story/game/control/control_1412c6710.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/peds/peds_141318fa0.h"
#include "americas/src/sub_story/game/peds/peds_141515520.h"
#include "americas/src/sub_story/game/peds/peds_14165d6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a8b1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a8c500.h"
#include "americas/src/sub_story/game/renderer/renderer_141a8c6c0.h"
#include "americas/src/sub_story/game/script/script_142b6c5b0.h"
#include "americas/src/sub_story/game/camera/camera_1430527d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144db77b0.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8930.h"
#include "americas/src/sub_story/game/text/text_144fb8950.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/scene/scene_1451ab600.h"
#include "americas/src/sub_story/game/animation/animation_14521d3d0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/peds/peds_1455447d0.h"

void sub_14581e2f0(struct class_1463bf710 *a1, struct s_141318fa0_0 *a2)
{
    struct s_14581e2f0_32 *v1;
    uint16_t v2, v17;
    void *v3, *v12, *v13;
    uint32_t v4, v5, v7, v10, v11, v14;
    uint64_t v6, v8, v18;
    struct s_14581e2f0_33 *v9;
    struct s_144fb8950_0 *v15;
    struct s_14581e2f0_34 *v16;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[64];

    sub_144ecf9d0(a1);
    local_a0 = 0;
    local_a8 = 0;
    sub_141a8b6c0(a1, &local_a0, &local_a8);
    if (__builtin_expect(!!(local_a0 == 0), 1)) {
        sub_144ecf9b0();
        return;
    }
    v1 = (struct s_14581e2f0_32 *)local_a8;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        sub_144ecf9b0();
        return;
    }
    if (__builtin_expect(!!((v1->f0x159_8 & 2) != 0), 1)) {
        sub_143053690(a2, (void *)a1 + 340);
        v2 = a1->f0x148_16;
        if (((uint8_t)v2 & 4) == 0) {
            a1->f0x148_16 = v2 | 4;
        }
        sub_140ecd880(a1, 8);
    }
    v3 = (void *)a1 + 672;
    if ((uint8_t)sub_145311e80(v3) == 0 && (a1->f0x132_8 & 0x40) == 0) {
        sub_145118560(v3);
        sub_145071840(local_98);
        if (__builtin_expect(!!((uint8_t)sub_141a8c500(local_98, a2, v1, (uint8_t)((a1->f0x130_32 >> 23) & 1)) != 0), 0)) {
            sub_143053820(a1, local_98);
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_145311e80(v3) != 0), 0)) {
        sub_143053880(v3, a2, v1);
    }
    if (__builtin_expect(!!((v1->f0x158_8 & 0x30) != 0), 0)) {
        v4 = a1->f0x158_32;
        if (v4 != 0) {
            v5 = *(uint32_u *)&g_148efebf8;
            v6 = 0;
            do {
                v7 = *(uint32_u *)((void *)a1 + (v6 << 2) + 348);
                v8 = (uint64_t)v7 & 0x1ffff;
                if (v8 == 0x1ffff) goto continue_b21;
                v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
                if (v9 == NULL) goto continue_b21;
                v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
                if (((v10 >> 17) & 0x3ff) != v7 >> 22) goto continue_b21;
                v11 = v9->f0x30_32;
                if ((v10 & v11) != v11) goto continue_b21;
                v12 = (void *)v9->f0x0_64;
                if (v12 == NULL) goto continue_b21;
                v13 = v12 + (uint32_t)v8 * v9->f0x8_32;
                if (*(uint8_t *)(v13 + 48) != 3) goto continue_b21;
                v14 = *(uint32_u *)(v13 + 156);
                v15 = (struct s_144fb8950_0 *)sub_144fab120(v14);
                if (v15 == NULL) goto continue_b21;
                if ((uint8_t)sub_144fb8930(v15) == 0) goto continue_b21;
                v16 = (struct s_14581e2f0_34 *)sub_1450f21c0(v14);
                if (v16 != NULL) {
                    v16->f0x4b8_32 = v5;
                }
            continue_b21:
                v6 = v6 + 1;
            } while (v4 != v6);
        }
    }
    v17 = a1->f0x148_16;
    v18 = sub_14581e590((uint8_t)a1->f0x130_32, v17, v1);
    if ((uint8_t)v18 != (uint8_t)(((uint32_t)v17 & 8) >> 3)) {
        a1->f0x148_16 = ((uint32_t)v17 & 0xfffffff7) + ((uint64_t)(uint8_t)v18 << 3);
    }
    if (__builtin_expect(!!((uint8_t)sub_14581e5c0(a1, a2, 0) != 0), 0)) {
        sub_143053410(a1, a2, (uint32_t)v18);
    }
    a1->f0x150_16 = 0;
    a1->f0x428_32 = 0xffffffff;
    sub_144ecf9b0();
    return;
}

int8_t sub_14581e590(uint8_t a1, uint16_t a2, struct s_14581e590_2 *a3)
{
    uint8_t v1;

    v1 = 1;
    if (__builtin_expect(!!((a1 & 0x14) == 0 && !((a2 >> 8) & 1)), 0)) {
        if (a3 == NULL || (a3->f0x158_8 & 1) == 0) {
            v1 = 0;
        }
    }
    return v1;
}

int8_t sub_14581e5c0(struct class_1463bf710 *a1, struct s_14581e5c0_1 *a2, uint8_t a3)
{
    struct s_141a8c6c0_0 *v1;
    struct s_14581e5c0_32 *v2;
    uint32_t v3, v5, v6, v8, v10, v13, v17, v23;
    uint64_t v4;
    uint8_t v7;
    bool v9, v11;
    struct s_14581e5c0_33 *v12;
    void *v14, *v19, *v20;
    struct s_14521d3d0_0 *v15;
    struct s_14581e5c0_35 *v16, *v18;
    uint128_t v21;
    struct s_14581e5c0_36 *v22;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;

    v1 = (struct s_141a8c6c0_0 *)sub_1412a85c0(*(uint64_u *)&g_14ab56e30, a2);
    if (v1 == NULL) {
        return 0;
    }
    local_38 = 0;
    local_40 = 0;
    sub_141a8b6c0(a1, &local_38, &local_40);
    v2 = (struct s_14581e5c0_32 *)sub_141a8c6c0(v1, local_38, (void *)a1 + 340);
    if (v2 == NULL) {
        return 0;
    }
    v3 = a1->f0x424_32;
    v2->f0x4b8_64 = local_40;
    v4 = sub_14581e970(a1);
    v5 = a1->f0x130_32;
    v6 = ((v5 >> 3) & 0x400) + (uint64_t)(((v5 & 8) << 6) | (((v5 >> 13) & 0x100) | (((v5 >> 2) & 0xf0) | ((uint32_t)(uint8_t)v4 << 14)))) + 2;
    v7 = a1->f0x148_16;
    if ((v7 & 8) == 0) {
        v8 = v6;
    } else if ((v7 & 0x10) != 0) {
        v2->f0x50_32 = v3;
        v8 = v6 | 0x40004;
    } else {
        v8 = v6 | 4;
    }
    v9 = a2->f0x30_8 != 3;
    if (!v9) {
        v8 = (a1->f0xd0_32 & 0x3800) == 2048 ? v8 | 0xc : v8;
    }
    v10 = (v5 & 0x80000) | ((v5 >> 22) & 1 ? 4096 : (v5 >> 10) & 0x2000) | v8;
    v11 = a3 != 0;
    if (__builtin_expect(!!(!v11 && !v9), 1)) {
        if (__builtin_expect(!!(a1->f0x450_64 == 0), 1)) {
            v12 = (struct s_14581e5c0_33 *)sub_144f12500(a2->f0x9c_32);
            if (v12 == NULL) {
                v13 = v10;
                goto L_b15;
            }
            v14 = (void *)v12->f0x30_64;
            if (v14 == NULL) {
                v13 = v10;
                goto L_b15;
            }
            v15 = (struct s_14521d3d0_0 *)sub_144f97130(64);
            if (__builtin_expect(!!(v15 == NULL), 0)) {
                sub_140433170(&local_48);
                a1->f0x450_64 = local_48;
            } else {
                sub_14521d3d0(v15, *(uint64_u *)(sub_144db7870(v14) + 136), 0, 0, 1);
                sub_1400f2130(&local_48, v15);
                v16 = (struct s_14581e5c0_35 *)a1->f0x450_64;
                a1->f0x450_64 = local_48;
                if (__builtin_expect(!!(v16 != NULL), 0)) {
                    v17 = atomic_add32((uint64_t)&v16->f0x30_32, 0xffffffff);
                    if (v17 == 1) {
                        sub_144e3f350(v16);
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v16, 64);
                    }
                }
            }
            sub_1455447d0((void *)v2 + 1280, a1->f0x450_64);
            v13 = v10 | 0x20000;
            goto L_b15;
        }
    }
    if (((uint8_t)v8 & 4) == 0) {
        v13 = v10;
    } else {
        v18 = (struct s_14581e5c0_35 *)a1->f0x450_64;
        if (v18 == NULL) {
            v13 = v10;
        } else {
            sub_1455447d0((void *)v2 + 1280, v18);
            v13 = v10;
        }
    }
L_b15:
    if (v2->f0x78_32 != v13) {
        v2->f0x78_32 = v13;
    }
    sub_14581e910(v2, (void *)a1 + 432);
    v19 = (void *)a1 + 672;
    v20 = (void *)v2 + 1136;
    if ((uint8_t)sub_1451ab600(v19, v20, 1.1920929e-7f) == 0) {
        v2->f0x47d_64 = a1->f0x2ad_64;
        *(uint128_t *)v20 = *(uint128_t *)v19;
        sub_1453c60b0((void *)v2 + 1160, (void *)a1 + 696);
        v2->f0x4a0_64 = a1->f0x2d0_64;
    }
    ((int32_t (*)(FD_ANYARGS))sub_14581e9d0)(a1,   &v21);
    v2->f0x4f4_32 = v21;
    v2->f0x4f8_32 = a1->f0x430_32;
    if (v11) {
        v2->f0x4f0_32 = (uint32_t)sub_143053630(a1);
        v22 = (struct s_14581e5c0_36 *)sub_141a8b6b0(a1->f0x10_64, a1->f0x424_32);
        if (v22 != NULL) {
            v2->f0x80_32 = v22->f0xc_32;
        }
    }
    v23 = v2->f0x48_32;
    a1->f0x424_32 = v23;
    return !((v2->f0x78_32 >> 14) & 1);
}

void sub_14581e910(struct s_14581e910_0 *a1, struct s_14581e910_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    if (__builtin_expect(!!((void *)&a1->f0x378_32 == a2), 1)) {
        return;
    }
    a1->f0x37c_32 = 0;
    v1 = a2->f0x4_32;
    if (v1 != 0) {
        v2 = (void *)a2 + 8;
        v3 = (uint64_t)v1 << 4;
        if (a1->f0x378_32 < v1) {
            a1->f0x378_32 = v1;
        }
        memcpy((void *)a1 + 896, v2, v3);
        a1->f0x37c_32 = v1;
    }
    return;
}

int8_t sub_14581e970(struct class_1463bf710 *a1)
{
    uint64_t rax;
    struct s_14581eb00_0 *v1;
    uint64_t v2;

    if (*(uint8_t *)&g_148efeba0 != 1) {
        return 0;
    }
    if (__builtin_expect(!!((a1->f0x132_8 & 2) != 0), 0)) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    v1 = (struct s_14581eb00_0 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = sub_14581eb00(v1, a1->f0x158_32, a1->f0x15c_32, a1->f0x300_64, (a1->f0x148_16 & 0x18) == 8);
        return v2;
    }
    return 0;
}

int32_t sub_14581e9d0(struct s_14581e9d0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    struct s_14581ea60_1 *v3;
    uint8_t local_c[4];

    v1 = a1->f0x130_32;
    if (__builtin_expect(!!(((uint8_t)v1 & 8) != 0), 1)) {
        v2 = v1;
    } else if (((uint8_t)v1 & 0x40) != 0) {
        v2 = v1;
    } else {
        if (a1->f0x43c_f32 >= 0.0f) {
            return (uint64_t)v1;
        }
        v3 = (struct s_14581ea60_1 *)a1->f0x308_64;
        if (v3 == NULL) {
            v2 = v1;
        } else {
            v2 = sub_14581ea60(local_c, v3, a1->f0x10_64, (void *)a1 + 340);
            if ((uint8_t)v2 != 0) {
                return v2;
            }
        }
    }
    return v2;
}

int8_t sub_14581ea60(void *a1, struct s_14581ea60_1 *a2, struct s_14581ea60_2 *a3, void *a4)
{
    uint64_t rax;
    float v1;

    *(uint32_u *)a1 = 0x3e800000;
    if (a3 != NULL) {
        v1 = a2->f0x98_f32;
        if (v1 >= 0.0f) {
            rax = sub_1412c6f00(a3);
            if (__builtin_expect(!!((uint8_t)rax != 0), 0)) {
                rax = sub_141515520(a3->f0x9c_32);
                if (rax != 0) {
                    rax = sub_140c7b560(a4, rax);
                    if (__builtin_expect(!!((uint8_t)rax != 0), 0)) {
                        *(float_u *)a1 = v1;
                        return 1;
                    }
                }
            }
        }
    }
    v1 = a2->f0x94_f32;
    if (__builtin_expect(!!(!(v1 >= 0.0f)), 0)) {
        return 0;
    }
    *(float_u *)a1 = v1;
    return 1;
}

int8_t sub_14581eb00(struct s_14581eb00_0 *a1, uint32_t a2, uint32_t a3, struct s_14581eb00_3 *a4, uint8_t a5)
{
    uint8_t v1, v3;
    uint32_t v2, v5, v6;
    struct s_14581eb00_32 *v4;
    void *v7, *v8;
    uint64_t v9;

    v1 = a5;
    if (*(uint8_t *)&g_148efeba0 != 1) {
        return 0;
    }
    if (v1 == 0) {
        return 0;
    }
    if (a4 == NULL) {
        if (a2 != 1) {
            return 0;
        }
    } else if ((a4->f0x2c_8 & 4) != 0 || a2 != 1) {
        return 0;
    }
    v2 = a3 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = 0;
    } else {
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a3 >> 17) & 0x1f) << 3));
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v5 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v2 << 2));
            if (((v5 >> 17) & 0x3ff) != a3 >> 22) {
                v3 = 0;
            } else {
                v6 = v4->f0x30_32;
                if ((v5 & v6) != v6) {
                    v3 = 0;
                } else {
                    v7 = (void *)v4->f0x0_64;
                    if (v7 == NULL) {
                        v3 = 0;
                    } else {
                        v8 = v7 + v2 * v4->f0x8_32;
                        if (__builtin_expect(!!((uint8_t)sub_141316830(v8) == 0), 0)) {
                            if ((uint8_t)sub_140cecab0(a1->f0x9c_32, v8, 1, 0, 0) == 0) {
                                return 0;
                            }
                        }
                        v9 = sub_141313f20(a1, v8, 0, 0, 0, 0);
                        if ((uint8_t)v9 == 0) {
                            v3 = 0;
                        } else {
                            v3 = 1;
                        }
                    }
                }
            }
        }
    }
    return v3;
}
