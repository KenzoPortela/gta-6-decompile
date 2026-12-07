#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1435ddc40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/scene/scene_140039c50.h"
#include "americas/src/sub_story/game/network/network_140058dc0.h"
#include "americas/src/sub_story/game/audio/audio_140058e00.h"
#include "americas/src/sub_story/game/audio/audio_140058e40.h"
#include "americas/src/sub_story/game/task/ai_1400601e0.h"
#include "americas/src/sub_story/game/network/network_1400faaa0.h"
#include "americas/src/sub_story/game/physics/physics_140106fd0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/physics/physics_1401db7a0.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/stats/stats_1404696c0.h"
#include "americas/src/sub_story/game/stats/stats_140469a20.h"
#include "americas/src/sub_story/game/audio/audio_1404d3af0.h"
#include "americas/src/sub_story/game/network/network_1407a03d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/text/text_140b5db40.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/network/network_140c8b510.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/network/network_14112e060.h"
#include "americas/src/sub_story/game/system/system_141149570.h"
#include "americas/src/sub_story/game/audio/audio_141167530.h"
#include "americas/src/sub_story/game/audio/audio_141167e20.h"
#include "americas/src/sub_story/game/network/network_14120e120.h"
#include "americas/src/sub_story/game/network/network_14186e1d0.h"
#include "americas/src/sub_story/game/animation/animation_1418d5260.h"
#include "americas/src/sub_story/game/network/network_141b89d10.h"
#include "americas/src/sub_story/game/script/script_142257300.h"
#include "americas/src/sub_story/game/renderer/renderer_1425da060.h"
#include "americas/src/sub_story/game/frontend/frontend_14354c7b0.h"
#include "americas/src/sub_story/game/peds/peds_143552c10.h"
#include "americas/src/sub_story/game/renderer/renderer_1435a1af0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144db6ef0.h"
#include "americas/src/sub_story/game/peds/peds_144e92110.h"
#include "americas/src/sub_story/game/peds/peds_144faf600.h"
#include "americas/src/sub_story/game/audio/audio_1453cc700.h"
#include "americas/src/sub_story/game/physics/physics_1455bf690.h"
#include "americas/src/sub_story/game/renderer/renderer_1456f8730.h"
#include "americas/src/sub_story/game/animation/animation_145741c60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d0010.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d83c0.h"
#include "americas/src/sub_story/game/network/network_145882490.h"
#include "americas/src/sub_story/game/streaming/streaming_1458abfe0.h"
#include "americas/src/sub_story/game/frontend/frontend_145b3caa0.h"
#include "americas/src/sub_story/game/frontend/frontend_145b3cb30.h"
#include "americas/src/sub_story/game/frontend/frontend_145b3cbc0.h"
#include "americas/src/sub_story/game/frontend/frontend_145b3cc50.h"
#include "americas/src/sub_story/game/scene/scene_145bd7790.h"

void sub_1435ddc40(void)
{
    uint32_t v1, v3, v4, v6, v7, v9, v10, v12, v13;
    struct s_1435ddc40_32 *v2;
    struct s_1435ddc40_33 *v5;
    struct s_1435ddc40_34 *v8;
    struct s_1435ddc40_35 *v11;
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[68];

    *(uint16_u *)&g_148d44b60 = (uint16_t)sub_1408e8930(0x3b4628be, 3);
    ((void (*)(FD_ANYARGS))sub_145882490)(190);
    sub_145b3caa0(((struct s_1405f0ff0_0 *)(local_78)));
    sub_145741c60(local_78);
    sub_145b3cb30(((struct s_1405f0ff0_0 *)(local_88)));
    sub_1457d83c0(local_88);
    sub_145b3cbc0(((struct s_1405f0ff0_0 *)(local_98)));
    sub_1457d0010(local_98);
    sub_145b3cc50(((struct s_140095400_0 *)(local_68)));
    v1 = *(uint32_u *)&g_14876e0f0;
    *(uint128_t *)local_58 = v_shuffle32x4((uint128_t)v1, (uint128_t)v1, 0, 0, 0, 0);
    *(uint32_u *)&local_58[16] = v1;
    *(uint64_u *)&local_58[20] = 0;
    *(uint64_u *)&local_58[28] = 0x3f8000003f800000;
    *(uint32_u *)&local_58[36] = 0x3f800000;
    *(uint64_u *)&local_58[40] = 0xffffffffffffffff;
    *(uint64_u *)&local_58[48] = 0xffffffffffffffff;
    *(uint64_u *)&local_58[52] = 0xffffffffffffffff;
    *(uint64_u *)&local_58[60] = 0xffffffffffffffff;
    sub_145bd7790(((struct s_140008d40_0 *)(local_58)), local_68);
    *(uint8_t *)&g_148d45568 = 1;
    v2 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_68[8]));
    if (v2 != NULL) {
        v3 = atomic_add32((uint64_t)&v2->f0x8_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v2, 1)(v2);
            v4 = atomic_add32((uint64_t)&v2->f0xc_32, 0xffffffff);
            if (v4 == 1) {
                VCALL(v2, 2)(v2);
            }
        }
    }
    v5 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_98[8]));
    if (v5 != NULL) {
        v6 = atomic_add32((uint64_t)&v5->f0x8_32, 0xffffffff);
        if (v6 == 1) {
            VCALL(v5, 1)(v5);
            v7 = atomic_add32((uint64_t)&v5->f0xc_32, 0xffffffff);
            if (v7 == 1) {
                VCALL(v5, 2)(v5);
            }
        }
    }
    v8 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_88[8]));
    if (v8 != NULL) {
        v9 = atomic_add32((uint64_t)&v8->f0x8_32, 0xffffffff);
        if (v9 == 1) {
            VCALL(v8, 1)(v8);
            v10 = atomic_add32((uint64_t)&v8->f0xc_32, 0xffffffff);
            if (v10 == 1) {
                VCALL(v8, 2)(v8);
            }
        }
    }
    v11 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_78[8]));
    if (v11 != NULL) {
        v12 = atomic_add32((uint64_t)&v11->f0x8_32, 0xffffffff);
        if (v12 == 1) {
            VCALL(v11, 1)(v11);
            v13 = atomic_add32((uint64_t)&v11->f0xc_32, 0xffffffff);
            if (v13 == 1) {
                VCALL(v11, 2)(v11); return;
            }
        }
    }
    return;
}

void class_146472390::vf1()
{
    sub_1435dddd0(this->f0x10_32); return;
}

void sub_1435dddd0(uint32_t a1)
{
    uint64_t v1, v2;

    if (a1 != -1) {
        v1 = sub_1435dde00(a1);
        v2 = *(uint64_u *)&g_148d452f8 + ((uint64_t)((uint32_t)v1 >> 5) << 2);
        *(uint32_u *)v2 = *(uint32_u *)v2 & rol32(0xfffffffe, (uint8_t)v1 & 0x1f);
    }
    return;
}

uint32_t sub_1435dde00(uint32_t a1)
{
    return a1 / 68;
}

void sub_1435dde10(void)
{
    struct s_1435539d0_0 *v1;

    *(uint8_t *)&g_148d45568 = 0;
    sub_1435dde70();
    sub_1435de010();
    sub_1435de1b0();
    sub_1435de350();
    v1 = ((struct s_140cc5b40_0 *)(*(ptr_u *)&g_1487703a0));
    if (v1 != NULL) {
        sub_1435539d0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 72);
    }
    *(uint64_u *)&g_1487703a0 = 0;
    return;
}

void sub_1435dde70(void)
{
    struct s_1435dde70_32 *v1;
    uint32_t v2, v3, v5, v12, v13, v15, v19, v20;
    void *v4, *v7, *v9, *v10, *v14;
    uint64_t v6, v8, v16, v17;
    struct s_1435dde70_33 *v11;
    struct s_1435dde70_34 *v18;

    v1 = ((struct s_140003fc0_36 *)(*(ptr_u *)&g_148d44de0));
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 1)(v1);
            v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
            if (v3 == 1) {
                VCALL(v1, 2)(v1);
            }
        }
    }
    *(uint128_u *)&g_148d44dd8 = 0;
    v4 = *(ptr_u *)&g_148d44db0;
    v5 = *(uint32_u *)&g_148d44da8;
    if (v5 != 0) {
        v6 = (uint64_t)v5 * 400 + (uint64_t)v4;
        v7 = ((char *)(v4)) + 32;
        do {
            v8 = 0;
            v9 = v7;
            do {
                v10 = ((char *)(v4)) + v8;
                if (sub_overflow_s8(0, *(uint8_t *)v10)) goto continue_b12;
                *(uint8_t *)v10 = 128;
                v11 = ((struct s_140003fc0_36 *)(*(ptr_u *)v9));
                if (v11 == NULL) goto continue_b12;
                v12 = atomic_add32((uint64_t)&v11->f0x8_32, 0xffffffff);
                if (v12 != 1) goto continue_b12;
                VCALL(v11, 1)(v11);
                v13 = atomic_add32((uint64_t)&v11->f0xc_32, 0xffffffff);
                if (v13 == 1) {
                    VCALL(v11, 2)(v11);
                }
            continue_b12:
                v8 = v8 + 1;
                v9 = ((char *)(v9)) + 24;
            } while (v8 != 16);
            v4 = ((char *)(v4)) + 400;
            v7 = ((char *)(v7)) + 400;
        } while ((uint64_t)v4 != v6);
        v4 = *(ptr_u *)&g_148d44db0;
    }
    *(uint32_u *)&g_148d44dac = 0;
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    *(uint64_u *)&g_148d44db0 = 0;
    *(uint32_u *)&g_148d44da8 = 0;
    sub_144faf600(((struct class_1461e0350 *)(*(uint64_u *)&g_148d44b70)));
    *(uint64_u *)&g_148d44b70 = 0;
    v14 = *(ptr_u *)&g_148d44d90;
    v15 = *(uint32_u *)&g_148d44d8c;
    if (v15 != 0) {
        v16 = (uint64_t)v15 * 3856;
        v17 = 0;
        do {
            v18 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v14)) + v17 + 8)));
            if (v18 == NULL) goto continue_b23;
            v19 = atomic_add32((uint64_t)&v18->f0x8_32, 0xffffffff);
            if (v19 != 1) goto continue_b23;
            VCALL(v18, 1)(v18);
            v20 = atomic_add32((uint64_t)&v18->f0xc_32, 0xffffffff);
            if (v20 == 1) {
                VCALL(v18, 2)(v18);
            }
        continue_b23:
            v17 = v17 + 3856;
        } while (v16 != v17);
        v14 = *(ptr_u *)&g_148d44d90;
    }
    *(uint32_u *)&g_148d44d8c = 0;
    if (v14 != NULL) {
        sub_144d9c130(((uint64_t)(v14)));
    }
    *(uint64_u *)&g_148d44d90 = 0;
    *(uint32_u *)&g_148d44d88 = 0;
    return;
}

void sub_1435de010(void)
{
    struct s_1435de010_32 *v1;
    uint32_t v2, v3, v5, v12, v13, v15, v19, v20;
    void *v4, *v7, *v9, *v10, *v14;
    uint64_t v6, v8, v16, v17;
    struct s_1435de010_33 *v11;
    struct s_1435de010_34 *v18;

    v1 = ((struct s_140003fc0_36 *)(*(ptr_u *)&g_148d45060));
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 1)(v1);
            v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
            if (v3 == 1) {
                VCALL(v1, 2)(v1);
            }
        }
    }
    *(uint128_u *)&g_148d45058 = 0;
    v4 = *(ptr_u *)&g_148d45030;
    v5 = *(uint32_u *)&g_148d45028;
    if (v5 != 0) {
        v6 = (uint64_t)v5 * 400 + (uint64_t)v4;
        v7 = ((char *)(v4)) + 32;
        do {
            v8 = 0;
            v9 = v7;
            do {
                v10 = ((char *)(v4)) + v8;
                if (sub_overflow_s8(0, *(uint8_t *)v10)) goto continue_b12;
                *(uint8_t *)v10 = 128;
                v11 = ((struct s_140003fc0_36 *)(*(ptr_u *)v9));
                if (v11 == NULL) goto continue_b12;
                v12 = atomic_add32((uint64_t)&v11->f0x8_32, 0xffffffff);
                if (v12 != 1) goto continue_b12;
                VCALL(v11, 1)(v11);
                v13 = atomic_add32((uint64_t)&v11->f0xc_32, 0xffffffff);
                if (v13 == 1) {
                    VCALL(v11, 2)(v11);
                }
            continue_b12:
                v8 = v8 + 1;
                v9 = ((char *)(v9)) + 24;
            } while (v8 != 16);
            v4 = ((char *)(v4)) + 400;
            v7 = ((char *)(v7)) + 400;
        } while ((uint64_t)v4 != v6);
        v4 = *(ptr_u *)&g_148d45030;
    }
    *(uint32_u *)&g_148d4502c = 0;
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    *(uint64_u *)&g_148d45030 = 0;
    *(uint32_u *)&g_148d45028 = 0;
    sub_144faf600(((struct class_1461e0350 *)(*(uint64_u *)&g_148d44df0)));
    *(uint64_u *)&g_148d44df0 = 0;
    v14 = *(ptr_u *)&g_148d45010;
    v15 = *(uint32_u *)&g_148d4500c;
    if (v15 != 0) {
        v16 = (uint64_t)v15 * 4064;
        v17 = 0;
        do {
            v18 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v14)) + v17 + 8)));
            if (v18 == NULL) goto continue_b23;
            v19 = atomic_add32((uint64_t)&v18->f0x8_32, 0xffffffff);
            if (v19 != 1) goto continue_b23;
            VCALL(v18, 1)(v18);
            v20 = atomic_add32((uint64_t)&v18->f0xc_32, 0xffffffff);
            if (v20 == 1) {
                VCALL(v18, 2)(v18);
            }
        continue_b23:
            v17 = v17 + 4064;
        } while (v16 != v17);
        v14 = *(ptr_u *)&g_148d45010;
    }
    *(uint32_u *)&g_148d4500c = 0;
    if (v14 != NULL) {
        sub_144d9c130(((uint64_t)(v14)));
    }
    *(uint64_u *)&g_148d45010 = 0;
    *(uint32_u *)&g_148d45008 = 0;
    return;
}

void sub_1435de1b0(void)
{
    struct s_1435de1b0_32 *v1;
    uint32_t v2, v3, v5, v12, v13, v15, v19, v20;
    void *v4, *v7, *v9, *v10, *v14;
    uint64_t v6, v8, v16, v17;
    struct s_1435de1b0_33 *v11;
    struct s_1435de1b0_34 *v18;

    v1 = ((struct s_140003fc0_36 *)(*(ptr_u *)&g_148d452e0));
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 1)(v1);
            v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
            if (v3 == 1) {
                VCALL(v1, 2)(v1);
            }
        }
    }
    *(uint128_u *)&g_148d452d8 = 0;
    v4 = *(ptr_u *)&g_148d452b0;
    v5 = *(uint32_u *)&g_148d452a8;
    if (v5 != 0) {
        v6 = (uint64_t)v5 * 400 + (uint64_t)v4;
        v7 = ((char *)(v4)) + 32;
        do {
            v8 = 0;
            v9 = v7;
            do {
                v10 = ((char *)(v4)) + v8;
                if (sub_overflow_s8(0, *(uint8_t *)v10)) goto continue_b12;
                *(uint8_t *)v10 = 128;
                v11 = ((struct s_140003fc0_36 *)(*(ptr_u *)v9));
                if (v11 == NULL) goto continue_b12;
                v12 = atomic_add32((uint64_t)&v11->f0x8_32, 0xffffffff);
                if (v12 != 1) goto continue_b12;
                VCALL(v11, 1)(v11);
                v13 = atomic_add32((uint64_t)&v11->f0xc_32, 0xffffffff);
                if (v13 == 1) {
                    VCALL(v11, 2)(v11);
                }
            continue_b12:
                v8 = v8 + 1;
                v9 = ((char *)(v9)) + 24;
            } while (v8 != 16);
            v4 = ((char *)(v4)) + 400;
            v7 = ((char *)(v7)) + 400;
        } while ((uint64_t)v4 != v6);
        v4 = *(ptr_u *)&g_148d452b0;
    }
    *(uint32_u *)&g_148d452ac = 0;
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    *(uint64_u *)&g_148d452b0 = 0;
    *(uint32_u *)&g_148d452a8 = 0;
    sub_144faf600(((struct class_1461e0350 *)(*(uint64_u *)&g_148d45070)));
    *(uint64_u *)&g_148d45070 = 0;
    v14 = *(ptr_u *)&g_148d45290;
    v15 = *(uint32_u *)&g_148d4528c;
    if (v15 != 0) {
        v16 = (uint64_t)v15 * 152;
        v17 = 0;
        do {
            v18 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v14)) + v17 + 8)));
            if (v18 == NULL) goto continue_b23;
            v19 = atomic_add32((uint64_t)&v18->f0x8_32, 0xffffffff);
            if (v19 != 1) goto continue_b23;
            VCALL(v18, 1)(v18);
            v20 = atomic_add32((uint64_t)&v18->f0xc_32, 0xffffffff);
            if (v20 == 1) {
                VCALL(v18, 2)(v18);
            }
        continue_b23:
            v17 = v17 + 152;
        } while (v16 != v17);
        v14 = *(ptr_u *)&g_148d45290;
    }
    *(uint32_u *)&g_148d4528c = 0;
    if (v14 != NULL) {
        sub_144d9c130(((uint64_t)(v14)));
    }
    *(uint64_u *)&g_148d45290 = 0;
    *(uint32_u *)&g_148d45288 = 0;
    return;
}

void sub_1435de350(void)
{
    struct s_1435de350_32 *v1;
    uint32_t v2, v3, v5, v12, v13, v15, v19, v20;
    void *v4, *v7, *v9, *v10, *v14;
    uint64_t v6, v8, v16, v17;
    struct s_1435de350_33 *v11;
    struct s_1435de350_34 *v18;

    v1 = ((struct s_140003fc0_36 *)(*(ptr_u *)&g_148d45560));
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 1)(v1);
            v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
            if (v3 == 1) {
                VCALL(v1, 2)(v1);
            }
        }
    }
    *(uint128_u *)&g_148d45558 = 0;
    v4 = *(ptr_u *)&g_148d45530;
    v5 = *(uint32_u *)&g_148d45528;
    if (v5 != 0) {
        v6 = (uint64_t)v5 * 400 + (uint64_t)v4;
        v7 = ((char *)(v4)) + 32;
        do {
            v8 = 0;
            v9 = v7;
            do {
                v10 = ((char *)(v4)) + v8;
                if (sub_overflow_s8(0, *(uint8_t *)v10)) goto continue_b12;
                *(uint8_t *)v10 = 128;
                v11 = ((struct s_140003fc0_36 *)(*(ptr_u *)v9));
                if (v11 == NULL) goto continue_b12;
                v12 = atomic_add32((uint64_t)&v11->f0x8_32, 0xffffffff);
                if (v12 != 1) goto continue_b12;
                VCALL(v11, 1)(v11);
                v13 = atomic_add32((uint64_t)&v11->f0xc_32, 0xffffffff);
                if (v13 == 1) {
                    VCALL(v11, 2)(v11);
                }
            continue_b12:
                v8 = v8 + 1;
                v9 = ((char *)(v9)) + 24;
            } while (v8 != 16);
            v4 = ((char *)(v4)) + 400;
            v7 = ((char *)(v7)) + 400;
        } while ((uint64_t)v4 != v6);
        v4 = *(ptr_u *)&g_148d45530;
    }
    *(uint32_u *)&g_148d4552c = 0;
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    *(uint64_u *)&g_148d45530 = 0;
    *(uint32_u *)&g_148d45528 = 0;
    sub_144faf600(((struct class_1461e0350 *)(*(uint64_u *)&g_148d452f0)));
    *(uint64_u *)&g_148d452f0 = 0;
    v14 = *(ptr_u *)&g_148d45510;
    v15 = *(uint32_u *)&g_148d4550c;
    if (v15 != 0) {
        v16 = (uint64_t)v15 * 88;
        v17 = 0;
        do {
            v18 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v14)) + v17 + 8)));
            if (v18 == NULL) goto continue_b23;
            v19 = atomic_add32((uint64_t)&v18->f0x8_32, 0xffffffff);
            if (v19 != 1) goto continue_b23;
            VCALL(v18, 1)(v18);
            v20 = atomic_add32((uint64_t)&v18->f0xc_32, 0xffffffff);
            if (v20 == 1) {
                VCALL(v18, 2)(v18);
            }
        continue_b23:
            v17 = v17 + 88;
        } while (v16 != v17);
        v14 = *(ptr_u *)&g_148d45510;
    }
    *(uint32_u *)&g_148d4550c = 0;
    if (v14 != NULL) {
        sub_144d9c130(((uint64_t)(v14)));
    }
    *(uint64_u *)&g_148d45510 = 0;
    *(uint32_u *)&g_148d45508 = 0;
    return;
}

int8_t sub_1435de4e0(uint64_t a1)
{
    if ((uint8_t)sub_1435de510(a1, 0) == 0) {
        return sub_1435de510((uint32_t)a1, 1);
    }
    return 1;
}

int8_t sub_1435de510(uint64_t a1, uint32_t a2)
{
    return (*(uint64_u *)(g_148d452e8 + ((uint64_t)a2 << 8) + ((uint64_t)((uint32_t)a1 >> 6) << 3) + 32) >> (a1 & 0x3f)) & 1;
}

void sub_1435de540(struct s_1435de540_0 *a1, uint32_t a2, uint128_t a3, uint32_t a4, uint32_t a5, uint8_t a6)
{
    struct s_1435de540_32 *v1;
    uint32_t v2, v4, v5, v7, v8, v11, v12, v13, v14, v15, v16, v17, v19, v21, v35, v38, v41, v43;
    void *v3, *v9, *v25, *v27, *v30, *v36, *v40, *v42, *v46, *v47, *v48;
    uint128_t v6, v10;
    uint64_t v18, v23, v24, v28, v29, v31, v39, v44, v45, v49, v50;
    uint8_t v20, v26;
    struct s_1435de540_33 *v22;
    float v32;
    bool v33;
    struct s_1435de540_34 *v34;
    struct s_1435de540_35 *v37;
    uint8_t local_89;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint8_t local_7c[36];

    v1 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_148d47520));
    v2 = v1->f0x0_32;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        v3 = (void *)v1->f0x8_64;
        v4 = v2 << 4;
    } else {
        v3 = (void *)v1->f0x8_64;
        v5 = v2 - 1;
        v6 = (uint8_t)a2 & 0x7f;
        v7 = a2 >> 7;
        for (;;) {
            v8 = v7 & v5;
            v9 = ((char *)(v3)) + (uint64_t)v8 * 144;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v11 != 0), 0)) {
                v12 = (uint16_t)v11;
                do {
                    v13 = ctz32(v12);
                    if (*(uint32_u *)(((char *)(v9)) + ((uint64_t)v13 << 3) + 16) != a2) goto continue_1435de5c2;
                    v14 = v13 | (v8 << 4);
                    if (v14 == -1) {
                        v4 = v2 << 4;
                        goto L_b10;
                    }
                    v15 = v2 << 4;
                    if (v14 == v15) {
                        v4 = v14;
                        goto L_b10;
                    }
                    v4 = v14;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v4 >> 4) * 144 + (v4 & 0xf)))) goto L_b10;
                        v16 = v4 + 1;
                        if (v15 == v16) {
                            v4 = v15;
                            goto L_b10;
                        }
                        v4 = v16;
                    }
                continue_1435de5c2:
                    v17 = (v12 - 1) & v12;
                    v12 = v17;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
        v4 = v2 << 4;
    }
L_b10:
    v18 = (uint64_t)(v4 >> 4) * 144 + ((uint64_t)(v4 & 0xf) << 3);
    if (__builtin_expect(!!(v18 == (uint64_t)(v2 << 4) * 9), 0)) {
        return;
    }
    v19 = a5;
    *(ptr_u *)&local_7c[28] = v3;
    v20 = (uint8_t)sub_144db6ef0(v19);
    local_89 = v20;
    local_84 = a2;
    local_80 = a4;
    local_88 = v20;
    sub_1435adcd0(((struct s_1407a03d0_1 *)(local_7c)), a2, 0.0f, a4, v20);
    v21 = a1->f0x4_32;
    v22 = (struct s_1435de540_33 *)a1->f0x8_64;
    *(ptr_u *)&local_7c[12] = a1;
    *(ptr_u *)&local_7c[20] = v22;
    if (v21 != 0) {
        v23 = v21;
        v22 = ((struct s_1407a03d0_1 *)(*(ptr_u *)&local_7c[20]));
        do {
            v24 = v23 >> 1;
            v25 = ((char *)((void *)v22)) + ((v24 + (v23 & 0xfffffffffffffffe)) << 2);
            v26 = (uint8_t)sub_1455bf690(((struct s_1408dcb10_35 *)(v25)), ((struct s_1408dcb10_35 *)(local_7c)));
            v23 = v26 == 0 ? v24 : ~v24 + v23;
            v22 = (struct s_1435de540_33 *)(v26 != 0 ? (uint64_t)v25 + 12 : (uint64_t)v22);
        } while ((int64_t)v23 > 0);
    }
    v27 = *(ptr_u *)&local_7c[20];
    v28 = *(uint64_u *)&local_7c[28];
    v29 = v18 + 16;
    v30 = ((char *)(v27)) + (uint64_t)v21 * 12;
    if (__builtin_expect(!!(a6 == 0), 1)) {
        v31 = v28 + v29;
        v32 = *(float_u *)(v31 + 4);
        v33 = f32_unordered(v32, as_f32((uint32_t)a3));
        if (!f32_lessgreater(v32, as_f32((uint32_t)a3)) && !v33) {
            v34 = ((struct s_140001550_33 *)(*(ptr_u *)&local_7c[12]));
            v35 = local_80;
            if (v22 == v30 || v22->f0x0_32 != *(uint32_u *)v31) {
                return;
            }
            if (v22->f0x8_8 != v35) {
                return;
            }
            if (v22->f0x9_8 != local_89) {
                return;
            }
            v36 = ((char *)((void *)v22)) + 12;
            memmove(v22, v36, ((uint64_t)(((char *)(v30)) - (uint64_t)v36)));
            v34->f0x4_32 = v34->f0x4_32 - 1;
            return;
        }
    }
    v37 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_7c[12]));
    v38 = local_80;
    if (v22 == v30) {
        sub_1435adcd0(((struct s_1407a03d0_1 *)(local_7c)), local_84, a3, v38, local_88);
        if (v21 != v37->f0x0_32) {
            v39 = v21;
        } else {
            sub_1456f8730(v37, (v21 > 1 ? v21 >> 1 : 1) + v21);
            v39 = v37->f0x4_32;
            v27 = (void *)v37->f0x8_64;
        }
        v37->f0x4_32 = (uint32_t)v39 + 1;
        v40 = ((char *)(v27)) + v39 * 12;
        *(uint32_u *)(((char *)(v40)) + 8) = *(uint32_u *)&local_7c[8];
        *(uint64_u *)v40 = *(uint64_u *)local_7c;
    } else {
        if (v22->f0x0_32 == *(uint32_u *)(v28 + v29) && v22->f0x8_8 == v38) {
            if (v22->f0x9_8 == local_89) {
                v22->f0x4_32 = a3;
                return;
            }
        }
        sub_1435adcd0(((struct s_1407a03d0_1 *)(local_7c)), local_84, a3, v38, local_88);
        if (v21 == v37->f0x0_32) {
            v41 = (v21 > 1 ? v21 >> 1 : 1) + v21;
            v42 = (void *)sub_144d9c140(4, ((uint64_t)v41 << 2) + ((uint64_t)v41 << 3));
            v43 = v37->f0x4_32;
            if (v43 != 0) {
                memcpy(v42, ((void *)(v37->f0x8_64)), ((uint64_t)v43 << 2) + ((uint64_t)v43 << 3));
            }
            v44 = v37->f0x8_64;
            if (v44 != 0) {
                sub_144d9c130(v44);
            }
            v37->f0x8_64 = (uint64_t)v42;
            v37->f0x0_32 = v41;
            v45 = v37->f0x4_32;
        } else {
            v42 = v27;
            v45 = v21;
        }
        v46 = ((char *)(v42)) + (uint64_t)((uint32_t)(((uint64_t)v22 - (uint64_t)v27) >> 2) * 0xaaaaaaab) * 12;
        v47 = ((char *)(v42)) + v45 * 12;
        v48 = ((char *)(v42)) + (uint64_t)((uint32_t)v45 - 1) * 12;
        v49 = (uint64_t)v47 - (uint64_t)v46 - 12;
        *(uint32_u *)(((char *)(v47)) + 8) = *(uint32_u *)(((char *)(v48)) + 8);
        *(uint64_u *)v47 = *(uint64_u *)v48;
        memmove(((char *)(v47)) - v49, v46, v49);
        v37->f0x4_32 = v37->f0x4_32 + 1;
        v50 = *(uint64_u *)local_7c;
        *(uint32_u *)(((char *)(v46)) + 8) = *(uint32_u *)&local_7c[8];
        *(uint64_u *)v46 = v50;
    }
    return;
}

void sub_1435de910(struct s_1435de910_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint8_t a6)
{
    struct s_1435de910_32 *v1;
    uint32_t v2, v4, v5, v7, v8, v11, v12, v13, v14, v15, v16, v17, v19, v22, v27, v33, v37, v39, v40,
        v43, v45;
    void *v3, *v9, *v25, *v34, *v35, *v42, *v44, *v48, *v49, *v50;
    uint128_t v6, v10;
    uint64_t v18, v23, v24, v28, v29, v30, v32, v38, v41, v46, v47, v51, v52;
    uint8_t v20, v26;
    struct s_1435de910_33 *v21;
    struct s_1435de910_34 *v31;
    struct s_1435de910_35 *v36;
    uint8_t local_79;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint8_t local_6c[44];

    v1 = ((struct s_140026830_32 *)(*(ptr_u *)&g_148d47520));
    v2 = v1->f0x10_32;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = (void *)v1->f0x18_64;
        v4 = v2 << 4;
    } else {
        v3 = (void *)v1->f0x18_64;
        v5 = v2 - 1;
        v6 = (uint8_t)a2 & 0x7f;
        v7 = a2 >> 7;
        for (;;) {
            v8 = v7 & v5;
            v9 = ((char *)(v3)) + (uint64_t)v8 * 144;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v11 != 0), 1)) {
                v12 = (uint16_t)v11;
                do {
                    v13 = ctz32(v12);
                    if (*(uint32_u *)(((char *)(v9)) + ((uint64_t)v13 << 3) + 16) != a2) goto continue_1435de989;
                    v14 = v13 | (v8 << 4);
                    if (v14 == -1) {
                        v4 = v2 << 4;
                        goto L_b10;
                    }
                    v15 = v2 << 4;
                    if (v14 == v15) {
                        v4 = v14;
                        goto L_b10;
                    }
                    v4 = v14;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v4 >> 4) * 144 + (v4 & 0xf)))) goto L_b10;
                        v16 = v4 + 1;
                        if (v15 == v16) {
                            v4 = v15;
                            goto L_b10;
                        }
                        v4 = v16;
                    }
                continue_1435de989:
                    v17 = (v12 - 1) & v12;
                    v12 = v17;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
        v4 = v2 << 4;
    }
L_b10:
    v18 = (uint64_t)(v4 >> 4) * 144 + ((uint64_t)(v4 & 0xf) << 3);
    if (v18 == (uint64_t)(v2 << 4) * 9) {
        return;
    }
    v19 = a5;
    *(ptr_u *)&local_6c[36] = v3;
    *(uint32_u *)&local_6c[24] = a3;
    v20 = (uint8_t)sub_144db6ef0(v19);
    local_79 = v20;
    local_74 = a2;
    local_70 = a4;
    local_78 = v20;
    sub_1435ad670(((struct s_1407a03d0_1 *)(local_6c)), a2, 0xffffffff, a4, v20);
    v21 = (struct s_1435de910_33 *)a1->f0x8_64;
    v22 = a1->f0x4_32;
    *(ptr_u *)&local_6c[28] = a1;
    *(ptr_u *)&local_6c[12] = v21;
    if (v22 != 0) {
        v23 = v22;
        v21 = ((struct s_1407a03d0_1 *)(*(ptr_u *)&local_6c[12]));
        do {
            v24 = v23 >> 1;
            v25 = ((char *)((void *)v21)) + ((v24 + (v23 & 0xfffffffffffffffe)) << 2);
            v26 = (uint8_t)((int8_t (*)(FD_ANYARGS))sub_1435ad6b0)(v25, local_6c, 255);
            v23 = v26 == 0 ? v24 : ~v24 + v23;
            v21 = (struct s_1435de910_33 *)(v26 != 0 ? (uint64_t)v25 + 12 : (uint64_t)v21);
        } while ((int64_t)v23 > 0);
    }
    v27 = *(uint32_u *)&local_6c[24];
    v28 = *(uint64_u *)&local_6c[36];
    v29 = v18 + 16;
    if (a6 == 0) {
        v30 = v28 + v29;
        if (*(uint32_u *)(v30 + 4) == v27) {
            v31 = ((struct s_140001550_33 *)(*(ptr_u *)&local_6c[28]));
            v32 = *(uint64_u *)&local_6c[12] + (uint64_t)v22 * 12;
            v33 = local_70;
            if ((uint64_t)v21 == v32 || v21->f0x0_32 != *(uint32_u *)v30) {
                return;
            }
            if (v21->f0x8_8 != v33) {
                return;
            }
            if (v21->f0x9_8 != local_79) {
                return;
            }
            v34 = ((char *)((void *)v21)) + 12;
            memmove(v21, v34, v32 - (uint64_t)v34);
            v31->f0x4_32 = v31->f0x4_32 - 1;
            return;
        }
    }
    v35 = *(ptr_u *)&local_6c[12];
    v36 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_6c[28]));
    v37 = local_70;
    if (__builtin_expect(!!((uint64_t)v21 == (uint64_t)v35 + (uint64_t)v22 * 12), 0)) {
        sub_1435ad670(((struct s_1407a03d0_1 *)(local_6c)), local_74, v27, v37, local_78);
        if (v22 != v36->f0x0_32) {
            v38 = v22;
        } else {
            v39 = (v22 > 1 ? v22 >> 1 : 1) + v22;
            v35 = (void *)sub_144d9c140(4, ((uint64_t)v39 << 2) + ((uint64_t)v39 << 3));
            v40 = v36->f0x4_32;
            if (v40 != 0) {
                memcpy(v35, ((void *)(v36->f0x8_64)), ((uint64_t)v40 << 2) + ((uint64_t)v40 << 3));
            }
            v41 = v36->f0x8_64;
            if (v41 != 0) {
                sub_144d9c130(v41);
            }
            v36->f0x8_64 = (uint64_t)v35;
            v36->f0x0_32 = v39;
            v38 = v36->f0x4_32;
        }
        v36->f0x4_32 = (uint32_t)v38 + 1;
        v42 = ((char *)(v35)) + v38 * 12;
        *(uint32_u *)(((char *)(v42)) + 8) = *(uint32_u *)&local_6c[8];
        *(uint64_u *)v42 = *(uint64_u *)local_6c;
    } else {
        if (__builtin_expect(!!(v21->f0x0_32 == *(uint32_u *)(v28 + v29) && v21->f0x8_8 == v37), 1)) {
            if (v21->f0x9_8 == local_79) {
                v21->f0x4_32 = v27;
                return;
            }
        }
        sub_1435ad670(((struct s_1407a03d0_1 *)(local_6c)), local_74, v27, v37, local_78);
        if (v22 == v36->f0x0_32) {
            v43 = (v22 > 1 ? v22 >> 1 : 1) + v22;
            v44 = (void *)sub_144d9c140(4, ((uint64_t)v43 << 2) + ((uint64_t)v43 << 3));
            v45 = v36->f0x4_32;
            if (v45 != 0) {
                memcpy(v44, ((void *)(v36->f0x8_64)), ((uint64_t)v45 << 2) + ((uint64_t)v45 << 3));
            }
            v46 = v36->f0x8_64;
            if (v46 != 0) {
                sub_144d9c130(v46);
            }
            v36->f0x8_64 = (uint64_t)v44;
            v36->f0x0_32 = v43;
            v47 = v36->f0x4_32;
        } else {
            v44 = v35;
            v47 = v22;
        }
        v48 = ((char *)(v44)) + (uint64_t)((uint32_t)(((uint64_t)v21 - (uint64_t)v35) >> 2) * 0xaaaaaaab) * 12;
        v49 = ((char *)(v44)) + v47 * 12;
        v50 = ((char *)(v44)) + (uint64_t)((uint32_t)v47 - 1) * 12;
        v51 = (uint64_t)v49 - (uint64_t)v48 - 12;
        *(uint32_u *)(((char *)(v49)) + 8) = *(uint32_u *)(((char *)(v50)) + 8);
        *(uint64_u *)v49 = *(uint64_u *)v50;
        memmove(((char *)(v49)) - v51, v48, v51);
        v36->f0x4_32 = v36->f0x4_32 + 1;
        v52 = *(uint64_u *)local_6c;
        *(uint32_u *)(((char *)(v48)) + 8) = *(uint32_u *)&local_6c[8];
        *(uint64_u *)v48 = v52;
    }
    return;
}

void sub_1435ded10(struct s_1435ded10_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint8_t a6)
{
    struct s_1435ded10_32 *v1;
    uint32_t v2, v4, v5, v7, v8, v11, v12, v13, v14, v15, v16, v17, v19, v21, v28, v34, v37, v39, v40,
        v45, v46;
    void *v3, *v9, *v25, *v27, *v31, *v35, *v42, *v43, *v48, *v49, *v50;
    uint128_t v6, v10;
    uint64_t v18, v23, v24, v29, v30, v32, v38, v41, v44, v47, v51, v52;
    uint8_t v20, v26;
    struct s_1435ded10_33 *v22;
    struct s_1435ded10_34 *v33;
    struct s_1435ded10_35 *v36;
    uint8_t local_75;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint8_t local_68[40];

    v1 = ((struct s_140019090_34 *)(*(ptr_u *)&g_148d47520));
    v2 = v1->f0x20_32;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = (void *)v1->f0x28_64;
        v4 = v2 << 4;
    } else {
        v3 = (void *)v1->f0x28_64;
        v5 = v2 - 1;
        v6 = (uint8_t)a2 & 0x7f;
        v7 = a2 >> 7;
        for (;;) {
            v8 = v7 & v5;
            v9 = ((char *)(v3)) + (uint64_t)v8 * 144;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v11 != 0), 0)) {
                v12 = (uint16_t)v11;
                do {
                    v13 = ctz32(v12);
                    if (*(uint32_u *)(((char *)(v9)) + ((uint64_t)v13 << 3) + 16) != a2) goto continue_1435ded89;
                    v14 = v13 | (v8 << 4);
                    if (v14 == -1) {
                        v4 = v2 << 4;
                        goto L_b10;
                    }
                    v15 = v2 << 4;
                    if (v14 == v15) {
                        v4 = v14;
                        goto L_b10;
                    }
                    v4 = v14;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v4 >> 4) * 144 + (v4 & 0xf)))) goto L_b10;
                        v16 = v4 + 1;
                        if (v15 == v16) {
                            v4 = v15;
                            goto L_b10;
                        }
                        v4 = v16;
                    }
                continue_1435ded89:
                    v17 = (v12 - 1) & v12;
                    v12 = v17;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
        v4 = v2 << 4;
    }
L_b10:
    v18 = (uint64_t)(v4 >> 4) * 144 + ((uint64_t)(v4 & 0xf) << 3);
    if (__builtin_expect(!!(v18 == (uint64_t)(v2 << 4) * 9), 0)) {
        return;
    }
    v19 = a5;
    *(ptr_u *)&local_68[32] = v3;
    *(uint32_u *)&local_68[12] = a3;
    v20 = (uint8_t)sub_144db6ef0(v19);
    local_75 = v20;
    local_70 = a2;
    local_6c = a4;
    local_74 = v20;
    sub_1435ad670(((struct s_1407a03d0_1 *)(local_68)), a2, 0, a4, v20);
    v21 = a1->f0x4_32;
    v22 = (struct s_1435ded10_33 *)a1->f0x8_64;
    *(ptr_u *)&local_68[16] = a1;
    *(ptr_u *)&local_68[24] = v22;
    if (__builtin_expect(!!(v21 != 0), 1)) {
        v23 = v21;
        v22 = ((struct s_1407a03d0_1 *)(*(ptr_u *)&local_68[24]));
        do {
            v24 = v23 >> 1;
            v25 = ((char *)((void *)v22)) + ((v24 + (v23 & 0xfffffffffffffffe)) << 2);
            v26 = (uint8_t)((int8_t (*)(FD_ANYARGS))sub_1435ad6b0)(v25, local_68, 0);
            v23 = v26 == 0 ? v24 : ~v24 + v23;
            v22 = (struct s_1435ded10_33 *)(v26 != 0 ? (uint64_t)v25 + 12 : (uint64_t)v22);
        } while ((int64_t)v23 > 0);
    }
    v27 = *(ptr_u *)&local_68[24];
    v28 = *(uint32_u *)&local_68[12];
    v29 = *(uint64_u *)&local_68[32];
    v30 = v18 + 16;
    v31 = ((char *)(v27)) + (uint64_t)v21 * 12;
    if (__builtin_expect(!!(a6 == 0), 1)) {
        v32 = v29 + v30;
        if (*(uint32_u *)(v32 + 4) == v28) {
            v33 = ((struct s_140001550_33 *)(*(ptr_u *)&local_68[16]));
            v34 = local_6c;
            if (v22 == v31 || v22->f0x0_32 != *(uint32_u *)v32) {
                return;
            }
            if (v22->f0x8_8 != v34) {
                return;
            }
            if (v22->f0x9_8 != local_75) {
                return;
            }
            v35 = ((char *)((void *)v22)) + 12;
            memmove(v22, v35, ((uint64_t)(((char *)(v31)) - (uint64_t)v35)));
            v33->f0x4_32 = v33->f0x4_32 - 1;
            return;
        }
    }
    v36 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_68[16]));
    v37 = local_6c;
    if (v22 == v31) {
        sub_1435ad670(((struct s_1407a03d0_1 *)(local_68)), local_70, v28, v37, local_74);
        if (v21 != v36->f0x0_32) {
            v38 = v21;
        } else {
            v39 = (v21 > 1 ? v21 >> 1 : 1) + v21;
            v27 = (void *)sub_144d9c140(4, ((uint64_t)v39 << 2) + ((uint64_t)v39 << 3));
            v40 = v36->f0x4_32;
            if (v40 != 0) {
                memcpy(v27, ((void *)(v36->f0x8_64)), ((uint64_t)v40 << 2) + ((uint64_t)v40 << 3));
            }
            v41 = v36->f0x8_64;
            if (v41 != 0) {
                sub_144d9c130(v41);
            }
            v36->f0x8_64 = (uint64_t)v27;
            v36->f0x0_32 = v39;
            v38 = v36->f0x4_32;
        }
        v36->f0x4_32 = (uint32_t)v38 + 1;
        v42 = ((char *)(v27)) + v38 * 12;
        *(uint32_u *)(((char *)(v42)) + 8) = *(uint32_u *)&local_68[8];
        *(uint64_u *)v42 = *(uint64_u *)local_68;
    } else {
        if (v22->f0x0_32 == *(uint32_u *)(v29 + v30) && v22->f0x8_8 == v37) {
            if (v22->f0x9_8 == local_75) {
                v22->f0x4_32 = v28;
                return;
            }
        }
        sub_1435ad670(((struct s_1407a03d0_1 *)(local_68)), local_70, v28, v37, local_74);
        if (__builtin_expect(!!(v21 != v36->f0x0_32), 0)) {
            v43 = v27;
            v44 = v21;
        } else {
            v45 = (v21 > 1 ? v21 >> 1 : 1) + v21;
            v43 = (void *)sub_144d9c140(4, ((uint64_t)v45 << 2) + ((uint64_t)v45 << 3));
            v46 = v36->f0x4_32;
            if (v46 != 0) {
                memcpy(v43, ((void *)(v36->f0x8_64)), ((uint64_t)v46 << 2) + ((uint64_t)v46 << 3));
            }
            v47 = v36->f0x8_64;
            if (v47 != 0) {
                sub_144d9c130(v47);
            }
            v36->f0x8_64 = (uint64_t)v43;
            v36->f0x0_32 = v45;
            v44 = v36->f0x4_32;
        }
        v48 = ((char *)(v43)) + (uint64_t)((uint32_t)(((uint64_t)v22 - (uint64_t)v27) >> 2) * 0xaaaaaaab) * 12;
        v49 = ((char *)(v43)) + v44 * 12;
        v50 = ((char *)(v43)) + (uint64_t)((uint32_t)v44 - 1) * 12;
        v51 = (uint64_t)v49 - (uint64_t)v48 - 12;
        *(uint32_u *)(((char *)(v49)) + 8) = *(uint32_u *)(((char *)(v50)) + 8);
        *(uint64_u *)v49 = *(uint64_u *)v50;
        memmove(((char *)(v49)) - v51, v48, v51);
        v36->f0x4_32 = v36->f0x4_32 + 1;
        v52 = *(uint64_u *)local_68;
        *(uint32_u *)(((char *)(v48)) + 8) = *(uint32_u *)&local_68[8];
        *(uint64_u *)v48 = v52;
    }
    return;
}

void sub_1435df100(struct s_1435df100_0 *a1, uint32_t a2, uint64_t a3, uint32_t a4, uint32_t a5, uint8_t a6)
{
    struct s_1435df100_32 *v1;
    uint32_t v2, v4, v5, v7, v8, v11, v13, v14, v15, v16, v17, v18, v21, v24, v35, v38;
    void *v3, *v9, *v12, *v28, *v36, *v37;
    uint128_t v6, v10;
    uint64_t v19, v20, v26, v27, v30, v31, v32, v33;
    uint8_t v22, v29;
    struct s_1435df100_33 *v23, *v25;
    struct s_1435df100_34 *v34;
    uint8_t local_89;
    uint32_t local_88;
    uint32_t local_84;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[24];

    v1 = ((struct s_140106fd0_42 *)(*(ptr_u *)&g_148d47520));
    v2 = v1->f0x30_32;
    if (v2 == 0) {
        v3 = (void *)v1->f0x38_64;
        v4 = v2 << 4;
    } else {
        v5 = v2 - 1;
        v3 = (void *)v1->f0x38_64;
        v6 = (uint8_t)a2 & 0x7f;
        v7 = a2 >> 7;
        for (;;) {
            v8 = v7 & v5;
            v9 = ((char *)(v3)) + (uint64_t)v8 * 272;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = ((char *)(v9)) + 16;
                v13 = (uint16_t)v11;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(((char *)(v12)) + (v14 << 4)) != a2) goto continue_1435df180;
                    v15 = v14 | (v8 << 4);
                    if (v15 == -1) {
                        v4 = v2 << 4;
                        goto L_b10;
                    }
                    v16 = v2 << 4;
                    if (v15 == v16) {
                        v4 = v15;
                        goto L_b10;
                    }
                    v4 = v15;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) goto L_b10;
                        v17 = v4 + 1;
                        if (v16 == v17) {
                            v4 = v16;
                            goto L_b10;
                        }
                        v4 = v17;
                    }
                continue_1435df180:
                    v18 = (v13 - 1) & v13;
                    v13 = v18;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
        v4 = v2 << 4;
    }
L_b10:
    v19 = (uint8_t)(v4 << 4);
    v20 = (uint64_t)(v4 >> 4) * 272;
    if (v20 + v19 == (uint64_t)(v2 & 0xfffffff) * 272) {
        return;
    }
    v21 = a5;
    local_78 = v19;
    local_70 = v20;
    local_68 = (uint64_t)v3;
    local_60 = a3;
    v22 = (uint8_t)sub_144db6ef0(v21);
    local_89 = v22;
    local_88 = a4;
    local_84 = v22;
    sub_140058dc0(((struct s_140058dc0_0 *)(local_58)), a2, 0, a4, v22);
    v23 = (struct s_1435df100_33 *)a1->f0x8_64;
    v24 = a1->f0x4_32;
    local_80 = (uint64_t)a1;
    if (v24 == 0) {
        v25 = v23;
    } else {
        v26 = v24;
        v25 = v23;
        do {
            v27 = v26 >> 1;
            v28 = ((char *)((void *)v25)) + ((v27 + (v26 & 0xfffffffffffffffe)) << 3);
            v29 = (uint8_t)((int8_t (*)(FD_ANYARGS))sub_144e92110)(v28, local_58, 0);
            v26 = v29 == 0 ? v27 : ~v27 + v26;
            v25 = (struct s_1435df100_33 *)(v29 != 0 ? (uint64_t)v28 + 24 : (uint64_t)v25);
        } while ((int64_t)v26 > 0);
    }
    v30 = local_60;
    v31 = local_68;
    v32 = local_70 + local_78 + 16;
    if (a6 == 0) {
        v33 = v31 + v32;
        if (*(uint64_u *)(v33 + 8) == v30) {
            v34 = (struct s_1435df100_34 *)local_80;
            v35 = local_88;
            v36 = ((char *)((void *)v23)) + (uint64_t)v24 * 24;
            if (v25 == v36 || v25->f0x0_32 != *(uint32_u *)v33) {
                return;
            }
            if (v25->f0x10_8 != v35) {
                return;
            }
            if (v25->f0x11_8 != local_89) {
                return;
            }
            v37 = ((char *)((void *)v25)) + 24;
            memmove(v25, v37, ((uint64_t)(((char *)(v36)) - (uint64_t)v37)));
            v34->f0x4_32 = v34->f0x4_32 - 1;
            return;
        }
    }
    v38 = local_88;
    if ((uint64_t)v25 != (uint64_t)v23 + (uint64_t)v24 * 24 && v25->f0x0_32 == *(uint32_u *)(v31 + v32) && v25->f0x10_8 == v38) {
        if (v25->f0x11_8 == local_89) {
            v25->f0x8_64 = v30;
            return;
        }
    }
    sub_140058dc0(((struct s_140058dc0_0 *)(local_58)), a2, v30, v38, local_84);
    sub_1458abfe0(((struct s_140003fc0_0 *)(local_80)), v25, ((struct s_140001830_35 *)(local_58)));
    return;
}

void *sub_1435df3b0(struct s_1435df3b0_0 *a1, void *a2)
{
    void *v1, *v3, *v5, *v6, *v7;
    uint32_t v2, v4;
    uint64_t v8;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 == a1->f0x0_32), 0)) {
        sub_1458ac070(a1, (v2 > 1 ? v2 >> 1 : 1) + v2);
        v3 = (void *)a1->f0x8_64;
        v4 = a1->f0x4_32;
    } else {
        v3 = v1;
        v4 = v2;
    }
    v5 = ((char *)(v3)) + (uint64_t)((uint32_t)(((uint64_t)a2 - (uint64_t)v1) >> 3) * 0xaaaaaaab) * 24;
    v6 = ((char *)(v3)) + (uint64_t)(v4 - 1) * 24;
    v7 = ((char *)(v3)) + (uint64_t)v4 * 24;
    *(uint64_u *)(((char *)(v7)) + 16) = *(uint64_u *)(((char *)(v6)) + 16);
    *(uint128_u *)v7 = *(uint128_u *)v6;
    v8 = (uint64_t)v7 - (uint64_t)v5 - 24;
    memmove(((char *)(v7)) - v8, v5, v8);
    a1->f0x4_32 = a1->f0x4_32 + 1;
    return v5;
}

int8_t sub_1435df460(int32_t a1)
{
    if (a1 > -558525681) {
        if (a1 == -558525680 || a1 == -550945631) {
            return 1;
        }
    } else if (a1 == -1597826184 || a1 == -869556061) {
        return 1;
    }
    return 0;
}

void sub_1435df490(struct s_1435df490_0 *a1, int32_t a2, uint32_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    void *v2, *v5, *v8, *v16, *v19, *v26, *v27, *v29, *v30, *v33, *v34, *v36, *v37;
    uint32_t v3, v6, v9, v10, v13, v14, v17, v20, v21, v24, v25, v28, v31, v32, v35, v38;
    struct s_1435df490_32 *v4, *v7, *v11, *v12;
    struct s_1435df490_33 *v15, *v18, *v22, *v23;

    v1 = a5;
    v2 = ((char *)((void *)a1)) + ((int64_t)a2 << 2);
    *(uint32_u *)(((char *)(v2)) + 8) = a3;
    if (a4 == 0) {
        return;
    }
    v3 = a1->f0x6c_32;
    if (v3 != 0) {
        v4 = (struct s_1435df490_32 *)a1->f0x70_64;
        v5 = ((char *)((void *)v4)) + (uint64_t)v3 * 12;
        if (v1 == 0) {
            v6 = v3;
            v7 = v4;
            do {
                if (__builtin_expect(!!(v4->f0x9_8 == (uint32_t)a2), 1)) {
                    if ((uint8_t)sub_1435df460(v4->f0x0_32) == 0) {
                        v8 = ((char *)((void *)v4)) + 12;
                        memmove(v4, v8, ((uint64_t)(((char *)(v5)) - (uint64_t)v8)));
                        v9 = a1->f0x6c_32 - 1;
                        a1->f0x6c_32 = v9;
                        v6 = v9;
                        v7 = (struct s_1435df490_32 *)a1->f0x70_64;
                        goto continue_b12;
                    }
                }
                v4 = ((struct s_1409189d0_33 *)(((char *)((void *)v4)) + 12));
            continue_b12:
                v5 = ((char *)((void *)v7)) + (uint64_t)v6 * 12;
            } while (v4 != v5);
        } else {
            v10 = v3;
            v11 = v4;
            do {
                v12 = ((struct s_1409189d0_33 *)(((char *)((void *)v4)) + 12));
                if (v4->f0x9_8 != (uint32_t)a2) {
                    v4 = v12;
                } else {
                    memmove(v4, v12, ((uint64_t)(((char *)(v5)) - (uint64_t)v12)));
                    v13 = a1->f0x6c_32 - 1;
                    a1->f0x6c_32 = v13;
                    v10 = v13;
                    v11 = (struct s_1435df490_32 *)a1->f0x70_64;
                }
                v5 = ((char *)((void *)v11)) + (uint64_t)v10 * 12;
            } while (v4 != v5);
        }
    }
    v14 = a1->f0x7c_32;
    if (v14 != 0) {
        v15 = (struct s_1435df490_33 *)a1->f0x80_64;
        v16 = ((char *)((void *)v15)) + (uint64_t)v14 * 12;
        if (v1 == 0) {
            v17 = v14;
            v18 = v15;
            do {
                if (__builtin_expect(!!(v15->f0x9_8 == (uint32_t)a2), 1)) {
                    if ((uint8_t)sub_1435df460(v15->f0x0_32) == 0) {
                        v19 = ((char *)((void *)v15)) + 12;
                        memmove(v15, v19, ((uint64_t)(((char *)(v16)) - (uint64_t)v19)));
                        v20 = a1->f0x7c_32 - 1;
                        a1->f0x7c_32 = v20;
                        v17 = v20;
                        v18 = (struct s_1435df490_33 *)a1->f0x80_64;
                        goto continue_b24;
                    }
                }
                v15 = ((struct s_1409189d0_33 *)(((char *)((void *)v15)) + 12));
            continue_b24:
                v16 = ((char *)((void *)v18)) + (uint64_t)v17 * 12;
            } while (v15 != v16);
        } else {
            v21 = v14;
            v22 = v15;
            do {
                v23 = ((struct s_1409189d0_33 *)(((char *)((void *)v15)) + 12));
                if (v15->f0x9_8 != (uint32_t)a2) {
                    v15 = v23;
                } else {
                    memmove(v15, v23, ((uint64_t)(((char *)(v16)) - (uint64_t)v23)));
                    v24 = a1->f0x7c_32 - 1;
                    a1->f0x7c_32 = v24;
                    v21 = v24;
                    v22 = (struct s_1435df490_33 *)a1->f0x80_64;
                }
                v16 = ((char *)((void *)v22)) + (uint64_t)v21 * 12;
            } while (v15 != v16);
        }
    }
    v25 = a1->f0x8c_32;
    if (v25 != 0) {
        v26 = (void *)a1->f0x90_64;
        v27 = ((char *)(v26)) + (uint64_t)v25 * 12;
        v28 = v25;
        v29 = v26;
        do {
            v30 = ((char *)(v26)) + 12;
            if (*(uint8_t *)(((char *)(v26)) + 9) != (uint32_t)a2) {
                v26 = v30;
            } else {
                memmove(v26, v30, ((uint64_t)(((char *)(v27)) - (uint64_t)v30)));
                v31 = a1->f0x8c_32 - 1;
                a1->f0x8c_32 = v31;
                v28 = v31;
                v29 = (void *)a1->f0x90_64;
            }
            v27 = ((char *)(v29)) + (uint64_t)v28 * 12;
        } while (v26 != v27);
    }
    v32 = a1->f0x9c_32;
    if (v32 == 0) {
        *(uint32_u *)(((char *)(v2)) + 40) = 0;
        return;
    }
    v33 = (void *)a1->f0xa0_64;
    v34 = ((char *)(v33)) + (uint64_t)v32 * 24;
    v35 = v32;
    v36 = v33;
    do {
        v37 = ((char *)(v33)) + 24;
        if (*(uint8_t *)(((char *)(v33)) + 17) != (uint32_t)a2) {
            v33 = v37;
        } else {
            memmove(v33, v37, ((uint64_t)(((char *)(v34)) - (uint64_t)v37)));
            v38 = a1->f0x9c_32 - 1;
            a1->f0x9c_32 = v38;
            v35 = v38;
            v36 = (void *)a1->f0xa0_64;
        }
        v34 = ((char *)(v36)) + (uint64_t)v35 * 24;
    } while (v33 != v34);
    *(uint32_u *)(((char *)(v2)) + 40) = 0;
    return;
}

uint64_t sub_1435df710(uint32_t a1, struct s_1435df710_1 *a2, uint32_t a3)
{
    uint64_t v1, v4;
    struct s_1435df710_1 *v2, *v3;
    uint8_t v5, v6;
    void *v7;

    if (a1 == 0) {
        v1 = 0;
        v2 = a2;
    } else {
        v1 = a1;
        v3 = ((struct s_1407a03d0_1 *)(((char *)((void *)a2)) + v1 * 12));
        v2 = a2;
        v4 = (v1 << 2) + (v1 << 3);
        do {
            if (v2->f0x0_32 != 0x59303da7) goto continue_1435df77c;
            v5 = v2->f0x8_8;
            if (((v5 != (uint8_t)sub_144db6ef0(a3)) & (v5 != 255)) != 0) goto continue_1435df77c;
            v6 = v2->f0x9_8;
            if (v6 == (uint8_t)sub_144db6ef0(0) || v6 == 255) {
                v7 = ((char *)((void *)a2)) + v1 * 12;
                return ((uint64_t)v7 & 0xffffffffffffff00) | (uint8_t)(v2 != v7);
            }
        continue_1435df77c:
            v2 = ((struct s_1407a03d0_1 *)(((char *)((void *)v2)) + 12));
            v4 = v4 - 12;
        } while (v4 != 0);
        v2 = v3;
    }
    v7 = ((char *)((void *)a2)) + v1 * 12;
    return ((uint64_t)v7 & 0xffffffffffffff00) | (uint8_t)(v2 != v7);
}

void sub_1435df7b0(uint64_t a1, uint32_t a2, struct s_1435df7b0_2 *a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2, v9, v13, v15, v17, v18, v21, v22, v23, v24, v25, v27, v28, v29;
    uint64_t v3, v5, v6;
    struct s_1435df7b0_2 *v4;
    void *v7, *v14, *v19, *v26;
    int8_t v8, v10;
    struct s_1435df7b0_32 *v11;
    struct s_1435df7b0_33 *v12;
    uint128_t v16, v20;
    uint64_t local_58;
    uint8_t local_4c[12];

    v1 = a6;
    v2 = a5;
    local_58 = a1;
    sub_1435ad670(((struct s_1407a03d0_1 *)(local_4c)), v2, 0xffffffff, v1, 255);
    v3 = a2;
    if (a2 == 0) {
        v4 = a3;
    } else {
        v5 = v3;
        v4 = a3;
        do {
            v6 = v5 >> 1;
            v7 = ((char *)((void *)v4)) + ((v6 + (v5 & 0xfffffffffffffffe)) << 2);
            v8 = (uint8_t)((int8_t (*)(FD_ANYARGS))sub_1435ad6b0)(v7, local_4c, 255);
            v5 = v8 == 0 ? v6 : ~v6 + v5;
            v4 = (struct s_1435df7b0_2 *)(v8 != 0 ? (uint64_t)v7 + 12 : (uint64_t)v4);
        } while ((int64_t)v5 > 0);
    }
    v9 = a5;
    if ((uint64_t)v4 == (uint64_t)a3 + v3 * 12 || v4->f0x0_32 != v9 || (v10 = v4->f0x8_8, ((v10 != 255) & (v10 != a6)) != 0)) {
        v11 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_148d47538));
        if (__builtin_expect(!!(sub_1435ad8a0(v11->f0x0_32, ((void *)(v11->f0x8_64)), a4) == 0), 0)) {
            v12 = ((struct s_140026830_32 *)(*(ptr_u *)&g_148d47520));
            v13 = v12->f0x10_32;
            if (__builtin_expect(!!(v13 == 0), 1)) {
                v14 = (void *)v12->f0x18_64;
            } else {
                v14 = (void *)v12->f0x18_64;
                v15 = v13 - 1;
                v16 = (uint8_t)v9 & 0x7f;
                v17 = v9 >> 7;
                for (;;) {
                    v18 = v17 & v15;
                    v19 = ((char *)(v14)) + (uint64_t)v18 * 144;
                    v20 = *(uint128_t *)v19;
                    v21 = movemask8x16(v_eq8x16(v20, v_shuffle8x16(v16, v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v21 != 0) {
                        v22 = (uint16_t)v21;
                        do {
                            v23 = ctz32(v22);
                            if (*(uint32_u *)(((char *)(v19)) + ((uint64_t)v23 << 3) + 16) != v9) goto continue_1435df919;
                            v24 = v23 | (v18 << 4);
                            if (v24 == -1) {
                                v25 = v13 << 4;
                                v26 = (void *)local_58;
                                *(uint32_u *)v26 = *(uint32_u *)(((char *)(v14)) + (uint64_t)(v25 >> 4) * 144 + ((uint64_t)(v25 & 0xf) << 3) + 20);
                                return;
                            }
                            v27 = v13 << 4;
                            if (v24 == v27) {
                                v25 = v24;
                                v26 = (void *)local_58;
                                *(uint32_u *)v26 = *(uint32_u *)(((char *)(v14)) + (uint64_t)(v25 >> 4) * 144 + ((uint64_t)(v25 & 0xf) << 3) + 20);
                                return;
                            }
                            v25 = v24;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v14)) + (uint64_t)(v25 >> 4) * 144 + (v25 & 0xf)))) {
                                    v26 = (void *)local_58;
                                    *(uint32_u *)v26 = *(uint32_u *)(((char *)(v14)) + (uint64_t)(v25 >> 4) * 144 + ((uint64_t)(v25 & 0xf) << 3) + 20);
                                    return;
                                }
                                v28 = v25 + 1;
                                v25 = v28;
                            } while (v27 != v25);
                            v25 = v27;
                            v26 = (void *)local_58;
                            *(uint32_u *)v26 = *(uint32_u *)(((char *)(v14)) + (uint64_t)(v25 >> 4) * 144 + ((uint64_t)(v25 & 0xf) << 3) + 20);
                            return;
                        continue_1435df919:
                            v29 = (v22 - 1) & v22;
                            v22 = v29;
                        } while (v22 != 0);
                    }
                    if (movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0)) != 0) break;
                    v17 = v18 + 1;
                }
            }
            v25 = v13 << 4;
            v26 = (void *)local_58;
            *(uint32_u *)v26 = *(uint32_u *)(((char *)(v14)) + (uint64_t)(v25 >> 4) * 144 + ((uint64_t)(v25 & 0xf) << 3) + 20);
            return;
        }
        sub_1435df9b0(((void *)(local_58)), v9);
    } else {
        *(uint32_u *)local_58 = v4->f0x4_32;
    }
    return;
}

void sub_1435df9b0(void *a1, uint32_t a2)
{
    sub_141b89d10(a1, a2); return;
}

void sub_1435df9c0(uint64_t a1, uint32_t a2, struct s_1435df9c0_2 *a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2, v9, v14, v16, v18, v19, v22, v24, v25, v26, v27, v29, v30, v31;
    uint64_t v3, v5, v6;
    struct s_1435df9c0_2 *v4;
    void *v7, *v15, *v20, *v23, *v28;
    int8_t v8, v10;
    struct s_1435df9c0_32 *v11;
    struct s_1435df9c0_33 *v12;
    struct s_1435df9c0_34 *v13;
    uint128_t v17, v21;
    uint64_t local_60;
    uint8_t local_58[24];

    v1 = a6;
    v2 = a5;
    local_60 = a1;
    sub_140058dc0(((struct s_140058dc0_0 *)(local_58)), v2, 0, v1, 255);
    v3 = a2;
    if (a2 == 0) {
        v4 = a3;
    } else {
        v5 = v3;
        v4 = a3;
        do {
            v6 = v5 >> 1;
            v7 = ((char *)((void *)v4)) + ((v6 + (v5 & 0xfffffffffffffffe)) << 3);
            v8 = (uint8_t)((int8_t (*)(FD_ANYARGS))sub_144e92110)(v7, local_58, 0);
            v5 = v8 == 0 ? v6 : ~v6 + v5;
            v4 = (struct s_1435df9c0_2 *)(v8 != 0 ? (uint64_t)v7 + 24 : (uint64_t)v4);
        } while ((int64_t)v5 > 0);
    }
    v9 = a5;
    if ((uint64_t)v4 == (uint64_t)a3 + v3 * 24 || v4->f0x0_32 != v9 || (v10 = v4->f0x10_8, ((v10 != 255) & (v10 != a6)) != 0)) {
        v11 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_148d47538));
        v12 = (struct s_1435df9c0_33 *)sub_1435ad8a0(v11->f0x0_32, ((void *)(v11->f0x8_64)), a4);
        if (__builtin_expect(!!(v12 == NULL), 0)) {
            v13 = ((struct s_140106fd0_42 *)(*(ptr_u *)&g_148d47520));
            v14 = v13->f0x30_32;
            if (__builtin_expect(!!(v14 == 0), 1)) {
                v15 = (void *)v13->f0x38_64;
            } else {
                v15 = (void *)v13->f0x38_64;
                v16 = v14 - 1;
                v17 = (uint8_t)v9 & 0x7f;
                v18 = v9 >> 7;
                for (;;) {
                    v19 = v18 & v16;
                    v20 = ((char *)(v15)) + (uint64_t)v19 * 272;
                    v21 = *(uint128_t *)v20;
                    v22 = movemask8x16(v_eq8x16(v21, v_shuffle8x16(v17, v17, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v22 != 0) {
                        v23 = ((char *)(v20)) + 16;
                        v24 = (uint16_t)v22;
                        do {
                            v25 = ctz32(v24);
                            if (*(uint32_u *)(((char *)(v23)) + (v25 << 4)) != v9) goto continue_1435dfb36;
                            v26 = v25 | (v19 << 4);
                            if (v26 == -1) {
                                v27 = v14 << 4;
                                v28 = (void *)local_60;
                                *(uint64_u *)v28 = *(uint64_u *)(((char *)(v15)) + (uint64_t)(v27 >> 4) * 272 + ((v27 & 0xf) << 4) + 24);
                                return;
                            }
                            v29 = v14 << 4;
                            if (v26 == v29) {
                                v27 = v26;
                                v28 = (void *)local_60;
                                *(uint64_u *)v28 = *(uint64_u *)(((char *)(v15)) + (uint64_t)(v27 >> 4) * 272 + ((v27 & 0xf) << 4) + 24);
                                return;
                            }
                            v27 = v26;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v15)) + (uint64_t)(v27 >> 4) * 272 + (v27 & 0xf)))) {
                                    v28 = (void *)local_60;
                                    *(uint64_u *)v28 = *(uint64_u *)(((char *)(v15)) + (uint64_t)(v27 >> 4) * 272 + ((v27 & 0xf) << 4) + 24);
                                    return;
                                }
                                v30 = v27 + 1;
                                v27 = v30;
                            } while (v29 != v27);
                            v27 = v29;
                            v28 = (void *)local_60;
                            *(uint64_u *)v28 = *(uint64_u *)(((char *)(v15)) + (uint64_t)(v27 >> 4) * 272 + ((v27 & 0xf) << 4) + 24);
                            return;
                        continue_1435dfb36:
                            v31 = (v24 - 1) & v24;
                            v24 = v31;
                        } while (v24 != 0);
                    }
                    if (movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0)) != 0) break;
                    v18 = v19 + 1;
                }
            }
            v27 = v14 << 4;
            v28 = (void *)local_60;
            *(uint64_u *)v28 = *(uint64_u *)(((char *)(v15)) + (uint64_t)(v27 >> 4) * 272 + ((v27 & 0xf) << 4) + 24);
            return;
        }
        sub_1435dfbd0(v12->f0x1c_32, ((struct s_140b5db40_16 *)(v12->f0x20_64)), local_60, v9);
    } else {
        *(uint64_u *)local_60 = v4->f0x8_64;
    }
    return;
}

void sub_1435dfbd0(uint32_t a1, struct s_1435dfbe0_2 *a2, uint64_t a3, uint32_t a4)
{
    sub_1435dfbe0(a3, a1, a2, a4); return;
}

void sub_1435dfbe0(uint64_t a1, uint32_t a2, struct s_1435dfbe0_2 *a3, uint32_t a4)
{
    uint64_t v1, v3, v4;
    struct s_1435dfbe0_2 *v2;
    void *v5, *v9, *v14, *v17;
    uint8_t v6;
    struct s_1435dfbe0_32 *v7;
    uint32_t v8, v10, v12, v13, v16, v18, v19, v20, v21, v22, v23, v24, v25;
    uint128_t v11, v15;
    uint64_t local_60;
    uint8_t local_58[24];

    local_60 = a1;
    sub_140058dc0(((struct s_140058dc0_0 *)(local_58)), a4, 0, 255, 255);
    v1 = a2;
    if (__builtin_expect(!!(a2 == 0), 1)) {
        v2 = a3;
    } else {
        v3 = v1;
        v2 = a3;
        do {
            v4 = v3 >> 1;
            v5 = ((char *)((void *)v2)) + ((v4 + (v3 & 0xfffffffffffffffe)) << 3);
            v6 = (uint8_t)((int8_t (*)(FD_ANYARGS))sub_144e92110)(v5, local_58, 0, 255);
            v3 = v6 == 0 ? v4 : ~v4 + v3;
            v2 = (struct s_1435dfbe0_2 *)(v6 != 0 ? (uint64_t)v5 + 24 : (uint64_t)v2);
        } while ((int64_t)v3 > 0);
    }
    if (__builtin_expect(!!((uint64_t)v2 != (uint64_t)a3 + v1 * 24 && v2->f0x0_32 == a4 && v2->f0x10_8 == 255), 0)) {
        *(uint64_u *)local_60 = v2->f0x8_64;
        return;
    }
    v7 = ((struct s_140106fd0_42 *)(*(ptr_u *)&g_148d47520));
    v8 = v7->f0x30_32;
    if (v8 == 0) {
        v9 = (void *)v7->f0x38_64;
    } else {
        v10 = v8 - 1;
        v9 = (void *)v7->f0x38_64;
        v11 = (uint8_t)a4 & 0x7f;
        v12 = a4 >> 7;
        for (;;) {
            v13 = v12 & v10;
            v14 = ((char *)(v9)) + (uint64_t)v13 * 272;
            v15 = *(uint128_t *)v14;
            v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v16 != 0) {
                v17 = ((char *)(v14)) + 16;
                v18 = (uint16_t)v16;
                do {
                    v19 = ctz32(v18);
                    if (*(uint32_u *)(((char *)(v17)) + (v19 << 4)) != a4) goto continue_1435dfce6;
                    v20 = v19 | (v13 << 4);
                    if (__builtin_expect(!!(v20 == -1), 1)) {
                        v21 = v8 << 4;
                        v22 = v21;
                        v2 = ((struct s_140b5db40_16 *)(((char *)(v9)) + (uint64_t)(v22 >> 4) * 272 + ((v22 & 0xf) << 4) + 16));
                        *(uint64_u *)local_60 = v2->f0x8_64;
                        return;
                    }
                    v23 = v8 << 4;
                    if (v20 == v23) {
                        v22 = v20;
                        v2 = ((struct s_140b5db40_16 *)(((char *)(v9)) + (uint64_t)(v22 >> 4) * 272 + ((v22 & 0xf) << 4) + 16));
                        *(uint64_u *)local_60 = v2->f0x8_64;
                        return;
                    }
                    v22 = v20;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v9)) + (uint64_t)(v22 >> 4) * 272 + (v22 & 0xf)))) {
                            v2 = ((struct s_140b5db40_16 *)(((char *)(v9)) + (uint64_t)(v22 >> 4) * 272 + ((v22 & 0xf) << 4) + 16));
                            *(uint64_u *)local_60 = v2->f0x8_64;
                            return;
                        }
                        v24 = v22 + 1;
                        v22 = v24;
                    } while (v23 != v22);
                    v21 = v23;
                    v22 = v21;
                    v2 = ((struct s_140b5db40_16 *)(((char *)(v9)) + (uint64_t)(v22 >> 4) * 272 + ((v22 & 0xf) << 4) + 16));
                    *(uint64_u *)local_60 = v2->f0x8_64;
                    return;
                continue_1435dfce6:
                    v25 = (v18 - 1) & v18;
                    v18 = v25;
                } while (v18 != 0);
            }
            if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
            v12 = v13 + 1;
        }
    }
    v21 = v8 << 4;
    v22 = v21;
    v2 = ((struct s_140b5db40_16 *)(((char *)(v9)) + (uint64_t)(v22 >> 4) * 272 + ((v22 & 0xf) << 4) + 16));
    *(uint64_u *)local_60 = v2->f0x8_64;
    return;
}

void sub_1435dfd80(uint32_t a1, struct s_1435dfd80_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v12, v14, v16, v17, v20, v21, v22, v23, v24, v25, v26, v27;
    uint64_t v2, v4, v5;
    struct s_1435dfd80_1 *v3;
    void *v6, *v13, *v18;
    uint8_t v7, v8;
    struct s_1435dfd80_32 *v9;
    struct s_1435dfd80_33 *v10;
    struct s_1435dfd80_34 *v11;
    uint128_t v15, v19;
    uint32_t local_50;
    uint8_t local_4c[12];

    v1 = a5;
    local_50 = a3;
    sub_1435adcd0(((struct s_1407a03d0_1 *)(local_4c)), a4, 0.0f, v1, 255);
    v2 = a1;
    if (a1 == 0) {
        v3 = a2;
    } else {
        v4 = v2;
        v3 = a2;
        do {
            v5 = v4 >> 1;
            v6 = ((char *)((void *)v3)) + ((v5 + (v4 & 0xfffffffffffffffe)) << 2);
            v7 = (uint8_t)sub_1455bf690(((struct s_1408dcb10_35 *)(v6)), ((struct s_1408dcb10_35 *)(local_4c)));
            v4 = v7 == 0 ? v5 : ~v5 + v4;
            v3 = (struct s_1435dfd80_1 *)(v7 != 0 ? (uint64_t)v6 + 12 : (uint64_t)v3);
        } while ((int64_t)v4 > 0);
    }
    if ((uint64_t)v3 != (uint64_t)a2 + v2 * 12 && v3->f0x0_32 == a4) {
        v8 = v3->f0x8_8;
        if (__builtin_expect(!!(((v8 != 255) & (v8 != a5)) == 0), 0)) {
            return;
        }
    }
    v9 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_148d47538));
    v10 = (struct s_1435dfd80_33 *)sub_1435ad8a0(v9->f0x0_32, ((void *)(v9->f0x8_64)), local_50);
    if (v10 != NULL) {
        sub_1404696c0(v10->f0xc_32, ((struct s_1407ccb30_0 *)(v10->f0x10_64)), a4);
        return;
    }
    v11 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_148d47520));
    v12 = v11->f0x0_32;
    if (v12 != 0) {
        v13 = (void *)v11->f0x8_64;
        v14 = v12 - 1;
        v15 = (uint8_t)a4 & 0x7f;
        v16 = a4 >> 7;
        for (;;) {
            v17 = v16 & v14;
            v18 = ((char *)(v13)) + (uint64_t)v17 * 144;
            v19 = *(uint128_t *)v18;
            v20 = movemask8x16(v_eq8x16(v19, v_shuffle8x16(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v20 != 0) {
                v21 = (uint16_t)v20;
                do {
                    v22 = ctz32(v21);
                    if (*(uint32_u *)(((char *)(v18)) + ((uint64_t)v22 << 3) + 16) != a4) goto continue_1435dfed7;
                    v23 = v22 | (v17 << 4);
                    if (v23 == -1) {
                        return;
                    }
                    v24 = v12 << 4;
                    if (v23 == v24) {
                        return;
                    }
                    v25 = v23;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v13)) + (uint64_t)(v25 >> 4) * 144 + (v25 & 0xf)))) {
                            return;
                        }
                        v26 = v25 + 1;
                        v25 = v26;
                    } while (v24 != v25);
                    return;
                continue_1435dfed7:
                    v27 = (v21 - 1) & v21;
                    v21 = v27;
                } while (v21 != 0);
            }
            if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) break;
            v16 = v17 + 1;
        }
    }
    return;
}

uint64_t sub_1435dff60(uint32_t a1, struct s_1435dff60_1 *a2, uint32_t a3)
{
    uint64_t v1, v4;
    struct s_1435dff60_1 *v2, *v3;
    uint8_t v5, v6;
    void *v7;

    if (a1 == 0) {
        v1 = 0;
        v2 = a2;
    } else {
        v1 = a1;
        v3 = ((struct s_140058dc0_0 *)(((char *)((void *)a2)) + v1 * 24));
        v2 = a2;
        v4 = (v1 << 3) + (v1 << 4);
        do {
            if (v2->f0x0_32 != 0xd2b598e5) goto continue_1435dffcc;
            v5 = v2->f0x10_8;
            if (((v5 != (uint8_t)sub_144db6ef0(a3)) & (v5 != 255)) != 0) goto continue_1435dffcc;
            v6 = v2->f0x11_8;
            if (v6 == (uint8_t)sub_144db6ef0(0) || v6 == 255) {
                v7 = ((char *)((void *)a2)) + v1 * 24;
                return ((uint64_t)v7 & 0xffffffffffffff00) | (uint8_t)(v2 != v7);
            }
        continue_1435dffcc:
            v2 = ((struct s_140058dc0_0 *)(((char *)((void *)v2)) + 24));
            v4 = v4 - 24;
        } while (v4 != 0);
        v2 = v3;
    }
    v7 = ((char *)((void *)a2)) + v1 * 24;
    return ((uint64_t)v7 & 0xffffffffffffff00) | (uint8_t)(v2 != v7);
}

uint64_t sub_1435e0000(uint32_t a1)
{
    struct s_1435e0000_32 *v1;
    uint32_t v2, v4, v6, v7, v10, v12, v13, v14, v15, v17, v18, v19;
    void *v3, *v8, *v11;
    uint128_t v5, v9;
    uint64_t v16;

    v1 = ((struct s_140106fd0_42 *)(*(ptr_u *)&g_148d47538));
    if (v1 != NULL) {
        v2 = v1->f0x30_32;
        if (v2 == 0) {
            v3 = (void *)v1->f0x38_64;
        } else {
            v3 = (void *)v1->f0x38_64;
            v4 = v2 - 1;
            v5 = (uint8_t)a1 & 0x7f;
            v6 = a1 >> 7;
            for (;;) {
                v7 = v6 & v4;
                v8 = ((char *)(v3)) + (uint64_t)v7 * 2832;
                v9 = *(uint128_t *)v8;
                v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v10 != 0) {
                    v11 = ((char *)(v8)) + 16;
                    v12 = (uint16_t)v10;
                    do {
                        v13 = ctz32(v12);
                        if (*(uint32_u *)(((char *)(v11)) + (uint64_t)v13 * 176) != a1) goto continue_1435e0074;
                        v14 = v13 | (v7 << 4);
                        if (v14 == -1) {
                            v15 = v2 << 4;
                            v16 = (v15 & 0xf) * 176 + (uint64_t)(v15 >> 4) * 2832;
                            return v16 != (uint64_t)(v2 & 0xfffffff) * 2832 ? (uint64_t)v3 + v16 + 24 : 0;
                        }
                        v17 = v2 << 4;
                        if (v14 == v17) {
                            v15 = v14;
                            v16 = (v15 & 0xf) * 176 + (uint64_t)(v15 >> 4) * 2832;
                            return v16 != (uint64_t)(v2 & 0xfffffff) * 2832 ? (uint64_t)v3 + v16 + 24 : 0;
                        }
                        v15 = v14;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v15 >> 4) * 2832 + (v15 & 0xf)))) {
                                v16 = (v15 & 0xf) * 176 + (uint64_t)(v15 >> 4) * 2832;
                                return v16 != (uint64_t)(v2 & 0xfffffff) * 2832 ? (uint64_t)v3 + v16 + 24 : 0;
                            }
                            v18 = v15 + 1;
                            v15 = v18;
                        } while (v17 != v15);
                        v15 = v17;
                        v16 = (v15 & 0xf) * 176 + (uint64_t)(v15 >> 4) * 2832;
                        return v16 != (uint64_t)(v2 & 0xfffffff) * 2832 ? (uint64_t)v3 + v16 + 24 : 0;
                    continue_1435e0074:
                        v19 = (v12 - 1) & v12;
                        v12 = v19;
                    } while (v12 != 0);
                }
                if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
                v6 = v7 + 1;
            }
        }
        v15 = v2 << 4;
        v16 = (v15 & 0xf) * 176 + (uint64_t)(v15 >> 4) * 2832;
        return v16 != (uint64_t)(v2 & 0xfffffff) * 2832 ? (uint64_t)v3 + v16 + 24 : 0;
    }
    return 0;
}

void sub_1435e0120(void)
{
    sub_1435dde10(); return;
}

void sub_1435e0130(void)
{
    sub_1435ddc40(); return;
}

void sub_1435e0140(struct s_1435e0140_0 *a1)
{
    struct s_1435e0140_32 *v1;
    uint32_t v2, v4, v5, v6, v8, v9, v12, v14, v15, v16, v17, v18, v19;
    void *v3, *v10, *v13;
    uint128_t v7, v11;
    uint64_t v20;

    if (a1->f0x14_8 != 0) {
        return;
    }
    v1 = ((struct s_140106fd0_42 *)(*(ptr_u *)&g_148d47538));
    v2 = v1->f0x30_32;
    if (v2 == 0) {
        v3 = (void *)v1->f0x38_64;
        v4 = v2 << 4;
    } else {
        v5 = a1->f0x10_32;
        v3 = (void *)v1->f0x38_64;
        v6 = v2 - 1;
        v7 = (uint8_t)v5 & 0x7f;
        v8 = v5 >> 7;
        for (;;) {
            v9 = v8 & v6;
            v10 = ((char *)(v3)) + (uint64_t)v9 * 2832;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v12 != 0), 0)) {
                v13 = ((char *)(v10)) + 16;
                v14 = (uint16_t)v12;
                do {
                    v15 = ctz32(v14);
                    if (*(uint32_u *)(((char *)(v13)) + (uint64_t)v15 * 176) != v5) goto continue_1435e01b9;
                    v16 = v15 | (v9 << 4);
                    if (v16 == -1) {
                        v4 = v2 << 4;
                        goto L_b11;
                    }
                    v17 = v2 << 4;
                    if (v16 == v17) {
                        v4 = v16;
                        goto L_b11;
                    }
                    v4 = v16;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v4 >> 4) * 2832 + (v4 & 0xf)))) goto L_b11;
                        v18 = v4 + 1;
                        if (v17 == v18) {
                            v4 = v17;
                            goto L_b11;
                        }
                        v4 = v18;
                    }
                continue_1435e01b9:
                    v19 = (v14 - 1) & v14;
                    v14 = v19;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
        v4 = v2 << 4;
    }
L_b11:
    v20 = (uint64_t)(v4 >> 4) * 2832 + (v4 & 0xf) * 176;
    if (v20 != (uint64_t)(v2 & 0xfffffff) * 2832) {
        a1->f0x8_64 = (uint64_t)v3 + (v20 + 16) + 8;
    }
    return;
}

struct s_1435e0270_0 *sub_1435e0270(struct s_1435e0270_0 *a1, struct s_1435e0270_1 *a2)
{
    a1->f0x10_32 = a2->f0x10_32;
    memcpy(((char *)((void *)a1)) + 24, ((char *)((void *)a2)) + 24, 448);
    a1->f0x14_8 = 0;
    if (a2->f0x14_8 != 1) {
        sub_1435e0140(a1);
    } else {
        a1->f0x8_64 = a2->f0x8_64;
        sub_141211eb0(a1);
    }
    return a1;
}

void sub_1435e02d0(struct s_1435e02d0_0 *a1, struct s_1435e02d0_1 *a2)
{
    void *v1, *v6, *v9, *v13, *v16, *v18, *v19, *v25, *v28, *v33, *v36, *v41, *v44, *v49, *v52, *v56,
        *v59;
    uint64_t v2, v5, v12, v20, v22, v24, v30, v32, v38, v40, v46, v48, v55;
    struct s_1435e02d0_32 *v3, *v10, *v17, *v29, *v37, *v45, *v53;
    uint32_t v4, v7, v8, v11, v14, v15, v23, v26, v27, v31, v34, v35, v39, v42, v43, v47, v50, v51, v54,
        v57, v58;
    struct s_140c5fab0_2 *v21;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_58;
    uint32_t local_50;
    uint64_t local_48;

    if (a1->f0x8_64 == 0) {
        return;
    }
    v1 = ((char *)((void *)a2)) + 16;
    v2 = 0;
    do {
        v3 = (struct s_1435e02d0_32 *)a1->f0x8_64;
        if (*(uint32_u *)(((char *)((void *)v3)) + (v2 << 2) + 8) == 0) goto continue_b79;
        sub_140c5fab0(&local_48, v3->f0x9c_32, ((struct s_140058dc0_0 *)(v3->f0xa0_64)), ((char *)((void *)v3)) + 8, ((uint64_t)(((char *)((void *)v3)) + 40)), 0xc380e141, 255, (uint32_t)v2);
        v4 = a2->f0x4_32;
        if (v4 != a2->f0x0_32) {
            v5 = v4;
            v6 = (void *)a2->f0x8_64;
        } else {
            v7 = (v4 < 2 ? 1 : v4 >> 1) + v4;
            if (v7 < 113) {
                v8 = v4;
                v6 = v1;
            } else {
                v6 = (void *)sub_144d9c140(8, (uint64_t)v7 << 3);
                v8 = a2->f0x4_32;
            }
            if (v8 != 0) {
                memcpy(v6, ((void *)(a2->f0x8_64)), (uint64_t)v8 << 3);
            }
            v9 = (void *)a2->f0x8_64;
            if (((v9 == NULL) | (v1 == v9)) == 0) {
                sub_144d9c130(((uint64_t)(v9)));
            }
            a2->f0x8_64 = (uint64_t)v6;
            a2->f0x0_32 = v7;
            v5 = a2->f0x4_32;
        }
        a2->f0x4_32 = v5 + 1;
        *(uint64_u *)(((char *)(v6)) + ((uint64_t)(uint32_t)v5 << 3)) = local_48;
        v10 = (struct s_1435e02d0_32 *)a1->f0x8_64;
        sub_140c5fab0(&local_48, v10->f0x9c_32, ((struct s_140058dc0_0 *)(v10->f0xa0_64)), ((char *)((void *)v10)) + 8, ((uint64_t)(((char *)((void *)v10)) + 40)), 0x1b689ba7, 255, (uint32_t)v2);
        v11 = a2->f0x4_32;
        if (v11 != a2->f0x0_32) {
            v12 = v11;
            v13 = (void *)a2->f0x8_64;
        } else {
            v14 = (v11 < 2 ? 1 : v11 >> 1) + v11;
            if (v14 < 113) {
                v15 = v11;
                v13 = v1;
            } else {
                v13 = (void *)sub_144d9c140(8, (uint64_t)v14 << 3);
                v15 = a2->f0x4_32;
            }
            if (v15 != 0) {
                memcpy(v13, ((void *)(a2->f0x8_64)), (uint64_t)v15 << 3);
            }
            v16 = (void *)a2->f0x8_64;
            if (((v16 == NULL) | (v1 == v16)) == 0) {
                sub_144d9c130(((uint64_t)(v16)));
            }
            a2->f0x8_64 = (uint64_t)v13;
            a2->f0x0_32 = v14;
            v12 = a2->f0x4_32;
        }
        a2->f0x4_32 = v12 + 1;
        *(uint64_u *)(((char *)(v13)) + ((uint64_t)(uint32_t)v12 << 3)) = local_48;
        v17 = (struct s_1435e02d0_32 *)a1->f0x8_64;
        v18 = ((char *)((void *)v17)) + 40;
        v19 = ((char *)((void *)v17)) + 8;
        if ((v17->f0x4_8 & 1) != 0) {
            v20 = v17->f0x9c_32;
            v21 = (struct s_140c5fab0_2 *)v17->f0xa0_64;
            local_50 = v2;
            local_68 = (uint64_t)v18;
            local_58 = 255;
            local_60 = 0xf4f6bfcc;
        } else {
            sub_140c5fab0(&local_48, v17->f0x9c_32, ((struct s_140058dc0_0 *)(v17->f0xa0_64)), v19, ((uint64_t)(v18)), 0xd2b598e5, 0, (uint32_t)v2);
            v22 = local_48;
            if (v22 != 0) {
                v23 = a2->f0x4_32;
                if (v23 != a2->f0x0_32) {
                    v24 = v23;
                    v25 = (void *)a2->f0x8_64;
                } else {
                    v26 = (v23 < 2 ? 1 : v23 >> 1) + v23;
                    if (v26 < 113) {
                        v27 = v23;
                        v25 = v1;
                    } else {
                        v25 = (void *)sub_144d9c140(8, (uint64_t)v26 << 3);
                        v27 = a2->f0x4_32;
                    }
                    if (v27 != 0) {
                        memcpy(v25, ((void *)(a2->f0x8_64)), (uint64_t)v27 << 3);
                    }
                    v28 = (void *)a2->f0x8_64;
                    if (((v28 == NULL) | (v1 == v28)) == 0) {
                        sub_144d9c130(((uint64_t)(v28)));
                    }
                    a2->f0x8_64 = (uint64_t)v25;
                    a2->f0x0_32 = v26;
                    v24 = a2->f0x4_32;
                }
                a2->f0x4_32 = v24 + 1;
                *(uint64_u *)(((char *)(v25)) + ((uint64_t)(uint32_t)v24 << 3)) = v22;
            }
            v29 = (struct s_1435e02d0_32 *)a1->f0x8_64;
            sub_140c5fab0(&local_48, v29->f0x9c_32, ((struct s_140058dc0_0 *)(v29->f0xa0_64)), ((char *)((void *)v29)) + 8, ((uint64_t)(((char *)((void *)v29)) + 40)), 0xd2b598e5, 1, (uint32_t)v2);
            v30 = local_48;
            if (v30 != 0) {
                v31 = a2->f0x4_32;
                if (v31 != a2->f0x0_32) {
                    v32 = v31;
                    v33 = (void *)a2->f0x8_64;
                } else {
                    v34 = (v31 < 2 ? 1 : v31 >> 1) + v31;
                    if (v34 < 113) {
                        v35 = v31;
                        v33 = v1;
                    } else {
                        v33 = (void *)sub_144d9c140(8, (uint64_t)v34 << 3);
                        v35 = a2->f0x4_32;
                    }
                    if (v35 != 0) {
                        memcpy(v33, ((void *)(a2->f0x8_64)), (uint64_t)v35 << 3);
                    }
                    v36 = (void *)a2->f0x8_64;
                    if (((v36 == NULL) | (v1 == v36)) == 0) {
                        sub_144d9c130(((uint64_t)(v36)));
                    }
                    a2->f0x8_64 = (uint64_t)v33;
                    a2->f0x0_32 = v34;
                    v32 = a2->f0x4_32;
                }
                a2->f0x4_32 = v32 + 1;
                *(uint64_u *)(((char *)(v33)) + ((uint64_t)(uint32_t)v32 << 3)) = v30;
            }
            v37 = (struct s_1435e02d0_32 *)a1->f0x8_64;
            sub_140c5fab0(&local_48, v37->f0x9c_32, ((struct s_140058dc0_0 *)(v37->f0xa0_64)), ((char *)((void *)v37)) + 8, ((uint64_t)(((char *)((void *)v37)) + 40)), 0xd2b598e5, 2, (uint32_t)v2);
            v38 = local_48;
            if (v38 != 0) {
                v39 = a2->f0x4_32;
                if (v39 != a2->f0x0_32) {
                    v40 = v39;
                    v41 = (void *)a2->f0x8_64;
                } else {
                    v42 = (v39 < 2 ? 1 : v39 >> 1) + v39;
                    if (v42 < 113) {
                        v43 = v39;
                        v41 = v1;
                    } else {
                        v41 = (void *)sub_144d9c140(8, (uint64_t)v42 << 3);
                        v43 = a2->f0x4_32;
                    }
                    if (v43 != 0) {
                        memcpy(v41, ((void *)(a2->f0x8_64)), (uint64_t)v43 << 3);
                    }
                    v44 = (void *)a2->f0x8_64;
                    if (((v44 == NULL) | (v1 == v44)) == 0) {
                        sub_144d9c130(((uint64_t)(v44)));
                    }
                    a2->f0x8_64 = (uint64_t)v41;
                    a2->f0x0_32 = v42;
                    v40 = a2->f0x4_32;
                }
                a2->f0x4_32 = v40 + 1;
                *(uint64_u *)(((char *)(v41)) + ((uint64_t)(uint32_t)v40 << 3)) = v38;
            }
            v45 = (struct s_1435e02d0_32 *)a1->f0x8_64;
            v20 = v45->f0x9c_32;
            v21 = (struct s_140c5fab0_2 *)v45->f0xa0_64;
            local_50 = v2;
            local_58 = 3;
            local_60 = 0xd2b598e5;
            local_68 = (uint64_t)v45 + 40;
            v19 = ((char *)((void *)v45)) + 8;
        }
        sub_140c5fab0(&local_48, v20, v21, v19, local_68, local_60, local_58, local_50);
        v46 = local_48;
        if (v46 != 0) {
            v47 = a2->f0x4_32;
            if (v47 != a2->f0x0_32) {
                v48 = v47;
                v49 = (void *)a2->f0x8_64;
            } else {
                v50 = (v47 < 2 ? 1 : v47 >> 1) + v47;
                if (v50 < 113) {
                    v51 = v47;
                    v49 = v1;
                } else {
                    v49 = (void *)sub_144d9c140(8, (uint64_t)v50 << 3);
                    v51 = a2->f0x4_32;
                }
                if (v51 != 0) {
                    memcpy(v49, ((void *)(a2->f0x8_64)), (uint64_t)v51 << 3);
                }
                v52 = (void *)a2->f0x8_64;
                if (((v52 == NULL) | (v1 == v52)) == 0) {
                    sub_144d9c130(((uint64_t)(v52)));
                }
                a2->f0x8_64 = (uint64_t)v49;
                a2->f0x0_32 = v50;
                v48 = a2->f0x4_32;
            }
            a2->f0x4_32 = v48 + 1;
            *(uint64_u *)(((char *)(v49)) + ((uint64_t)(uint32_t)v48 << 3)) = v46;
        }
        if ((uint8_t)sub_1453cc700(((struct s_1453cc700_0 *)(a1->f0x8_64)), (uint32_t)v2) == 0) goto continue_b79;
        v53 = (struct s_1435e02d0_32 *)a1->f0x8_64;
        sub_140c5fab0(&local_48, v53->f0x9c_32, ((struct s_140058dc0_0 *)(v53->f0xa0_64)), ((char *)((void *)v53)) + 8, ((uint64_t)(((char *)((void *)v53)) + 40)), 0xc78cddc8, 255, (uint32_t)v2);
        v54 = a2->f0x4_32;
        if (v54 != a2->f0x0_32) {
            v55 = v54;
            v56 = (void *)a2->f0x8_64;
        } else {
            v57 = (v54 < 2 ? 1 : v54 >> 1) + v54;
            if (v57 < 113) {
                v58 = v54;
                v56 = v1;
            } else {
                v56 = (void *)sub_144d9c140(8, (uint64_t)v57 << 3);
                v58 = a2->f0x4_32;
            }
            if (v58 != 0) {
                memcpy(v56, ((void *)(a2->f0x8_64)), (uint64_t)v58 << 3);
            }
            v59 = (void *)a2->f0x8_64;
            if (((v59 == NULL) | (v1 == v59)) == 0) {
                sub_144d9c130(((uint64_t)(v59)));
            }
            a2->f0x8_64 = (uint64_t)v56;
            a2->f0x0_32 = v57;
            v55 = a2->f0x4_32;
        }
        a2->f0x4_32 = v55 + 1;
        *(uint64_u *)(((char *)(v56)) + ((uint64_t)(uint32_t)v55 << 3)) = local_48;
    continue_b79:
        v2 = v2 + 1;
    } while (v2 != 8);
    return;
}

void sub_1435e08f0(struct s_1435e08f0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    void *v1, *v15, *v53, *v59, *v99, *v111;
    struct s_1435e08f0_32 *v2;
    uint32_t v3, v6, v7, v8, v12, v13, v14, v17, v19, v22, v23, v24, v26, v27, v29, v31, v32, v34, v36,
        v39, v40, v42, v44, v46, v47, v49, v51, v55, v61, v62, v65, v66, v67, v69, v71, v72, v73, v75,
        v76, v79, v80, v82, v83, v86, v87, v89, v92, v93, v95, v96, v101, v102, v105, v106, v108;
    struct s_140c5fab0_2 *v4;
    uint64_t v5, v10, v20, v21, v30, v37, v38, v45, v52, v57, v58, v60, v64, v70, v74, v78, v85, v91,
        v98, v104, v110;
    struct s_1435e1060_1 *v9, *v18, *v28, *v35, *v43, *v50, *v77, *v84, *v90, *v97, *v103, *v109;
    struct s_1435e08f0_33 *v11;
    uint128_t v16, v25, v33, v41, v48, v54, v81, v88, v94, v100, v107, v112;
    struct s_1407a03d0_1 *v56;
    struct s_140c8b560_2 *v63, *v68;
    uint8_t local_a1;
    uint64_t local_a0;
    uint32_t local_94;
    uint64_t local_90;
    uint8_t local_84[4];
    uint64_t local_80;
    uint64_t local_78;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint64_t local_60;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;

    v1 = (void *)a1->f0x8_64;
    if (v1 != NULL) {
        v2 = (struct s_1435e08f0_32 *)a5;
        local_60 = (uint64_t)a1;
        local_94 = a2;
        v4 = (struct s_140c5fab0_2 *)v2->f0xa0_64;
        v3 = v2->f0x9c_32;
        v5 = sub_1435dff60(v3, v4, a4);
        local_80 = a4;
        local_a0 = (uint64_t)&v2->f0x28_32;
        local_58 = (uint64_t)&v2->f0x8_32;
        sub_140c5fab0(&local_48, v3, v4, ((char *)((void *)v2)) + 8, ((uint64_t)(((char *)((void *)v2)) + 40)), 0xd2b598e5, a4, 0);
        v6 = local_94;
        sub_1412122e0(v1, 0xd2b598e5, local_48, a3, v6, (uint8_t)v5);
        v7 = a4 << 1;
        v8 = v2->f0x6c_32;
        v9 = (struct s_1435e1060_1 *)v2->f0x70_64;
        local_78 = a3;
        local_68 = v7;
        v10 = sub_1435e1060(v8, v9, 0x5bb20a63, v7);
        v11 = (struct s_1435e08f0_33 *)local_60;
        v12 = v2->f0x8_32;
        v13 = v2->f0x28_32;
        *(uint8_t *)local_84 = v10;
        v14 = a3 << 1;
        local_64 = v14;
        v15 = (void *)v11->f0x8_64;
        ((void (*)(FD_ANYARGS))sub_1435e1110)(v8, v9, v12, v13, 0x5bb20a63, v7,   &v16);
        sub_141211dd0(v15, 0x5bb20a63, v16, v14, v6, *(uint8_t *)local_84);
        v17 = v2->f0x6c_32;
        v18 = (struct s_1435e1060_1 *)v2->f0x70_64;
        v19 = (local_80 << 1) + 1;
        local_6c = v19;
        v20 = sub_1435e1060(v17, v18, 0x5bb20a63, v19);
        v21 = local_78;
        v22 = v2->f0x8_32;
        local_90 = v11->f0x8_64;
        v23 = v2->f0x28_32;
        v24 = (v21 << 1) + 1;
        *(uint32_u *)local_84 = v24;
        ((void (*)(FD_ANYARGS))sub_1435e1110)(v17, v18, v22, v23, 0x5bb20a63, v19,   &v25);
        v26 = local_94;
        sub_141211dd0(((void *)(local_90)), 0x5bb20a63, v25, v24, v26, (uint8_t)v20);
        v27 = v2->f0x6c_32;
        v28 = (struct s_1435e1060_1 *)v2->f0x70_64;
        v29 = local_80;
        v30 = sub_1435e1060(v27, v28, 0x3c72fd1c, v29);
        v31 = v2->f0x8_32;
        v32 = v2->f0x28_32;
        local_90 = v11->f0x8_64;
        ((void (*)(FD_ANYARGS))sub_1435e1110)(v27, v28, v31, v32, 0x3c72fd1c, v29,   &v33);
        sub_141211dd0(((void *)(local_90)), 0x3c72fd1c, v33, (uint32_t)v21, v26, (uint8_t)v30);
        v34 = v2->f0x6c_32;
        v35 = (struct s_1435e1060_1 *)v2->f0x70_64;
        v36 = local_80;
        v37 = sub_1435e1060(v34, v35, 0x568fd269, v36);
        v38 = v11->f0x8_64;
        v39 = v2->f0x8_32;
        v40 = v2->f0x28_32;
        local_a1 = v37;
        local_90 = v38;
        ((void (*)(FD_ANYARGS))sub_1435e1110)(v34, v35, v39, v40, 0x568fd269, v36,   &v41);
        sub_141211dd0(((void *)(local_90)), 0x568fd269, v41, (uint32_t)v21, v26, local_a1);
        v42 = v2->f0x6c_32;
        v43 = (struct s_1435e1060_1 *)v2->f0x70_64;
        v44 = local_68;
        v45 = sub_1435e1060(v42, v43, 0xb3643800, v44);
        v46 = v2->f0x8_32;
        v47 = v2->f0x28_32;
        local_90 = v11->f0x8_64;
        ((void (*)(FD_ANYARGS))sub_1435e1110)(v42, v43, v46, v47, 0xb3643800, v44,   &v48);
        sub_141211dd0(((void *)(local_90)), 0xb3643800, v48, local_64, v26, (uint8_t)v45);
        v49 = v2->f0x6c_32;
        v50 = (struct s_1435e1060_1 *)v2->f0x70_64;
        v51 = local_6c;
        v52 = sub_1435e1060(v49, v50, 0xb3643800, v51);
        v53 = (void *)v11->f0x8_64;
        ((void (*)(FD_ANYARGS))sub_1435e1110)(v49, v50, v2->f0x8_32, v2->f0x28_32, 0xb3643800, v51,   &v54);
        sub_141211dd0(v53, 0xb3643800, v54, *(uint32_u *)local_84, v26, (uint8_t)v52);
        v55 = v2->f0x8c_32;
        v56 = (struct s_1407a03d0_1 *)v2->f0x90_64;
        v57 = local_80;
        v58 = sub_1435df710(v55, v56, (uint32_t)v57);
        v59 = (void *)v11->f0x8_64;
        v60 = sub_1407a03d0(v55, v56, ((void *)(local_58)), ((void *)(local_a0)), 0x59303da7, (uint32_t)v57, 0);
        v61 = local_78;
        sub_1412122f0(v59, 0x59303da7, (uint32_t)v60, v61, v26, (uint8_t)v58);
        v62 = v2->f0x7c_32;
        v63 = (struct s_140c8b560_2 *)v2->f0x80_64;
        v64 = sub_1435e1310(v62, v63, (uint32_t)v57);
        v65 = v2->f0x28_32;
        v66 = v2->f0x8_32;
        local_a0 = v11->f0x8_64;
        sub_140c8b560(&local_4c, v62, v63, v66, v65, 0x587b7f6d, (uint32_t)v57);
        sub_141211c70(((void *)(local_a0)), 0x587b7f6d, local_4c, v61, v26, (uint8_t)v64);
        v67 = v2->f0x7c_32;
        v68 = (struct s_140c8b560_2 *)v2->f0x80_64;
        v69 = v57 + 4;
        v70 = sub_1435e1310(v67, v68, v69);
        v71 = v2->f0x28_32;
        v72 = v2->f0x8_32;
        v73 = v61 + 4;
        v74 = local_60 + 8;
        local_a0 = *(uint64_u *)v74;
        sub_140c8b560(&local_50, v67, v68, v72, v71, 0x587b7f6d, v69);
        v75 = local_94;
        sub_141211c70(((void *)(local_a0)), 0x587b7f6d, local_50, v73, v75, (uint8_t)v70);
        v76 = v2->f0x6c_32;
        v77 = (struct s_1435e1060_1 *)v2->f0x70_64;
        v78 = sub_1435e1060(v76, v77, 0xa1d5d6a, (uint32_t)v57);
        v79 = v2->f0x8_32;
        v80 = v2->f0x28_32;
        local_a0 = *(uint64_u *)v74;
        ((void (*)(FD_ANYARGS))sub_1435e1110)(v76, v77, v79, v80, 0xa1d5d6a, (uint32_t)v57,   &v81);
        v82 = local_78;
        sub_141211dd0(((void *)(local_a0)), 0xa1d5d6a, v81, v82, v75, (uint8_t)v78);
        v83 = v2->f0x6c_32;
        v84 = (struct s_1435e1060_1 *)v2->f0x70_64;
        v85 = sub_1435e1060(v83, v84, 0x43e7be80, (uint32_t)v57);
        v86 = v2->f0x8_32;
        v87 = v2->f0x28_32;
        local_a0 = *(uint64_u *)v74;
        ((void (*)(FD_ANYARGS))sub_1435e1110)(v83, v84, v86, v87, 0x43e7be80, (uint32_t)v57,   &v88);
        sub_141211dd0(((void *)(local_a0)), 0x43e7be80, v88, v82, v75, (uint8_t)v85);
        v89 = v2->f0x6c_32;
        v90 = (struct s_1435e1060_1 *)v2->f0x70_64;
        v91 = sub_1435e1060(v89, v90, 0x349d273f, (uint32_t)v57);
        v92 = v2->f0x8_32;
        v93 = v2->f0x28_32;
        local_a0 = *(uint64_u *)v74;
        ((void (*)(FD_ANYARGS))sub_1435e1110)(v89, v90, v92, v93, 0x349d273f, (uint32_t)v57,   &v94);
        v95 = local_94;
        sub_141211dd0(((void *)(local_a0)), 0x349d273f, v94, v82, v95, (uint8_t)v91);
        v96 = v2->f0x6c_32;
        v97 = (struct s_1435e1060_1 *)v2->f0x70_64;
        v98 = sub_1435e1060(v96, v97, 0xa63a0631, (uint32_t)v57);
        v99 = *(ptr_u *)v74;
        ((void (*)(FD_ANYARGS))sub_1435e1110)(v96, v97, v2->f0x8_32, v2->f0x28_32, 0xa63a0631, (uint32_t)v57,   &v100);
        v101 = local_78;
        sub_141211dd0(v99, 0xa63a0631, v100, v101, v95, (uint8_t)v98);
        v102 = v2->f0x6c_32;
        v103 = (struct s_1435e1060_1 *)v2->f0x70_64;
        v104 = sub_1435e1060(v102, v103, 0xe15c39ae, (uint32_t)v57);
        v105 = v2->f0x8_32;
        v106 = v2->f0x28_32;
        local_a0 = *(uint64_u *)v74;
        ((void (*)(FD_ANYARGS))sub_1435e1110)(v102, v103, v105, v106, 0xe15c39ae, (uint32_t)v57,   &v107);
        sub_141211dd0(((void *)(local_a0)), 0xe15c39ae, v107, v101, v95, (uint8_t)v104);
        v108 = v2->f0x6c_32;
        v109 = (struct s_1435e1060_1 *)v2->f0x70_64;
        v110 = sub_1435e1060(v108, v109, 0x6f235650, (uint32_t)v57);
        v111 = *(ptr_u *)v74;
        ((void (*)(FD_ANYARGS))sub_1435e1110)(v108, v109, v2->f0x8_32, v2->f0x28_32, 0x6f235650, (uint32_t)v57,   &v112);
        sub_141211dd0(v111, 0x6f235650, v112, v101, local_94, (uint8_t)v110);
    }
    return;
}

uint64_t sub_1435e1060(uint32_t a1, struct s_1435e1060_1 *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v4;
    struct s_1435e1060_1 *v2, *v3;
    uint8_t v5, v6;
    void *v7;

    if (a1 == 0) {
        v1 = 0;
        v2 = a2;
    } else {
        v1 = a1;
        v3 = ((struct s_1407a03d0_1 *)(((char *)((void *)a2)) + v1 * 12));
        v2 = a2;
        v4 = (v1 << 2) + (v1 << 3);
        do {
            if (v2->f0x0_32 != a3) goto continue_1435e10ce;
            v5 = v2->f0x8_8;
            if (((v5 != (uint8_t)sub_144db6ef0(a4)) & (v5 != 255)) != 0) goto continue_1435e10ce;
            v6 = v2->f0x9_8;
            if (v6 == (uint8_t)sub_144db6ef0(0) || v6 == 255) {
                v7 = ((char *)((void *)a2)) + v1 * 12;
                return ((uint64_t)v7 & 0xffffffffffffff00) | (uint8_t)(v2 != v7);
            }
        continue_1435e10ce:
            v2 = ((struct s_1407a03d0_1 *)(((char *)((void *)v2)) + 12));
            v4 = v4 - 12;
        } while (v4 != 0);
        v2 = v3;
    }
    v7 = ((char *)((void *)a2)) + v1 * 12;
    return ((uint64_t)v7 & 0xffffffffffffff00) | (uint8_t)(v2 != v7);
}

void sub_1435e1110(uint32_t a1, struct s_1435e1110_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2, v10, v14, v16, v18, v19, v22, v23, v24, v25, v26, v27, v28, v29;
    uint8_t v3, v9;
    uint64_t v4, v6, v7;
    struct s_1435e1110_1 *v5;
    void *v8, *v15, *v20;
    struct s_1435e1110_32 *v11;
    struct s_1412122b0_0 *v12;
    struct s_1435e1110_33 *v13;
    uint128_t v17, v21;
    uint32_t local_54;
    uint32_t local_50;
    uint8_t local_4c[12];

    v1 = a6;
    v2 = a5;
    local_54 = a4;
    local_50 = a3;
    v3 = (uint8_t)sub_144db6ef0(0);
    sub_1435adcd0(((struct s_1407a03d0_1 *)(local_4c)), v2, 0.0f, v1, v3);
    v4 = a1;
    if (a1 == 0) {
        v5 = a2;
    } else {
        v6 = v4;
        v5 = a2;
        do {
            v7 = v6 >> 1;
            v8 = ((char *)((void *)v5)) + ((v7 + (v6 & 0xfffffffffffffffe)) << 2);
            v9 = (uint8_t)sub_1455bf690(((struct s_1408dcb10_35 *)(v8)), ((struct s_1408dcb10_35 *)(local_4c)));
            v6 = v9 == 0 ? v7 : ~v7 + v6;
            v5 = (struct s_1435e1110_1 *)(v9 != 0 ? (uint64_t)v8 + 12 : (uint64_t)v5);
        } while ((int64_t)v6 > 0);
    }
    v10 = a5;
    if ((uint64_t)v5 != (uint64_t)a2 + v4 * 12 && v5->f0x0_32 == v10) {
        if (v5->f0x8_8 == a6 && v5->f0x9_8 == v3) {
            return;
        }
    }
    v11 = ((struct s_140026830_32 *)(*(ptr_u *)&g_148d47538));
    v12 = (struct s_1412122b0_0 *)sub_140058e40(v11->f0x10_32, ((void *)(v11->f0x18_64)), local_50);
    if (v12 != NULL) {
        sub_1412122b0(v12, v10, local_54, a6);
        return;
    }
    v13 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_148d47520));
    v14 = v13->f0x0_32;
    if (v14 != 0) {
        v15 = (void *)v13->f0x8_64;
        v16 = v14 - 1;
        v17 = (uint8_t)v10 & 0x7f;
        v18 = v10 >> 7;
        for (;;) {
            v19 = v18 & v16;
            v20 = ((char *)(v15)) + (uint64_t)v19 * 144;
            v21 = *(uint128_t *)v20;
            v22 = movemask8x16(v_eq8x16(v21, v_shuffle8x16(v17, v17, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v22 != 0) {
                v23 = (uint16_t)v22;
                do {
                    v24 = ctz32(v23);
                    if (*(uint32_u *)(((char *)(v20)) + ((uint64_t)v24 << 3) + 16) != v10) goto continue_1435e127b;
                    v25 = v24 | (v19 << 4);
                    if (v25 == -1) {
                        return;
                    }
                    v26 = v14 << 4;
                    if (v25 == v26) {
                        return;
                    }
                    v27 = v25;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v15)) + (uint64_t)(v27 >> 4) * 144 + (v27 & 0xf)))) {
                            return;
                        }
                        v28 = v27 + 1;
                        v27 = v28;
                    } while (v26 != v27);
                    return;
                continue_1435e127b:
                    v29 = (v23 - 1) & v23;
                    v23 = v29;
                } while (v23 != 0);
            }
            if (movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0)) != 0) break;
            v18 = v19 + 1;
        }
    }
    return;
}

uint64_t sub_1435e1310(uint32_t a1, struct s_1435e1310_1 *a2, uint32_t a3)
{
    uint64_t v1, v4;
    struct s_1435e1310_1 *v2, *v3;
    uint8_t v5, v6;
    void *v7;

    if (a1 == 0) {
        v1 = 0;
        v2 = a2;
    } else {
        v1 = a1;
        v3 = ((struct s_1407a03d0_1 *)(((char *)((void *)a2)) + v1 * 12));
        v2 = a2;
        v4 = (v1 << 2) + (v1 << 3);
        do {
            if (v2->f0x0_32 != 0x587b7f6d) goto continue_1435e137c;
            v5 = v2->f0x8_8;
            if (((v5 != (uint8_t)sub_144db6ef0(a3)) & (v5 != 255)) != 0) goto continue_1435e137c;
            v6 = v2->f0x9_8;
            if (v6 == (uint8_t)sub_144db6ef0(0) || v6 == 255) {
                v7 = ((char *)((void *)a2)) + v1 * 12;
                return ((uint64_t)v7 & 0xffffffffffffff00) | (uint8_t)(v2 != v7);
            }
        continue_1435e137c:
            v2 = ((struct s_1407a03d0_1 *)(((char *)((void *)v2)) + 12));
            v4 = v4 - 12;
        } while (v4 != 0);
        v2 = v3;
    }
    v7 = ((char *)((void *)a2)) + v1 * 12;
    return ((uint64_t)v7 & 0xffffffffffffff00) | (uint8_t)(v2 != v7);
}
