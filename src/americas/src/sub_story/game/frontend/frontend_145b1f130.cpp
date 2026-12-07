#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b1f130.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/streaming/streaming_1401035c0.h"
#include "americas/src/sub_story/game/physics/physics_140106fd0.h"
#include "americas/src/sub_story/game/physics/physics_14017eb10.h"
#include "americas/src/sub_story/game/network/network_14054b920.h"
#include "americas/src/sub_story/game/renderer/renderer_140604ec0.h"
#include "americas/src/sub_story/game/streaming/streaming_1407d32d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0b770.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2fc30.h"
#include "americas/src/sub_story/game/peds/peds_140de04a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417ae3a0.h"
#include "americas/src/sub_story/game/stats/stats_1418b7760.h"
#include "americas/src/sub_story/game/renderer/renderer_141985c00.h"
#include "americas/src/sub_story/game/streaming/streaming_141b16390.h"
#include "americas/src/sub_story/game/streaming/streaming_141bcf230.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c18e90.h"
#include "americas/src/sub_story/game/vfx/vfx_141c86dc0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d24f50.h"
#include "americas/src/sub_story/game/animation/animation_141d574e0.h"
#include "americas/src/sub_story/game/animation/animation_141d57530.h"
#include "americas/src/sub_story/game/script/script_141d57640.h"
#include "americas/src/sub_story/game/animation/animation_141d57730.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee7970.h"
#include "americas/src/sub_story/game/streaming/streaming_142eed590.h"
#include "americas/src/sub_story/game/weapons/weapons_142f70100.h"
#include "americas/src/sub_story/game/frontend/frontend_142f70690.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"
#include "americas/src/sub_story/game/audio/audio_1458b9440.h"

void sub_145b1f130(uint32_t a1)
{
    struct s_145b1f130_32 *v1;
    void *v2;
    uint32_t v3, v5;
    uint64_t v4, v7;
    struct s_145b1f130_33 *v6;

    if (__builtin_expect(!!(a1 == 32), 1)) {
        sub_145b1f200(); return;
    }
    if (a1 != 2) {
        return;
    }
    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    v2 = (void *)v1->f0x8_64;
    v3 = v1->f0x10_32;
    v4 = sub_1450cef40(v2, v3, 0x4d2c5a0d, 1);
    if (*(uint32_u *)&g_147efe940 >= (uint32_t)v4) {
        v5 = v3;
    } else {
        sub_145b1f290((uint32_t)v4);
        v6 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
        v2 = (void *)v6->f0x8_64;
        v5 = v6->f0x10_32;
    }
    v7 = sub_1450cef40(v2, v5, 0xc657796, 1);
    *(uint32_u *)&g_147eff154 = v7;
    if (*(uint32_u *)&g_147efe930 * 1392 / 100 < (uint32_t)v7) {
        sub_141d57730((uint32_t)v7);
    }
    if (*(uint32_u *)&g_147efeaa0 * 1392 <= 5999) {
        sub_145b1f500(60); return;
    }
    return;
}

void sub_145b1f200(void)
{
    sub_145b1f230();
    sub_145b1f220();
    sub_145b1f250();
    sub_145b1f380(); return;
}

void sub_145b1f220(void)
{
    sub_1458b9450(381); return;
}

void sub_145b1f230(void)
{
    sub_141985c00(((struct s_141089da0_0 *)(&g_147eff290)), &g_147eff278, 0); return;
}

void sub_145b1f250(void)
{
    uint64_t v1;

    *(uint32_u *)&g_147eff2ac = 0;
    v1 = *(uint64_u *)&g_147eff2b0;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_147eff2b0 = 0;
    *(uint32_u *)&g_147eff2a8 = 0;
    return;
}

void sub_145b1f290(uint32_t a1)
{
    uint64_t v1, v5, v8, v9, v12;
    struct s_142f70690_0 *v2, *v6;
    uint32_t v3;
    struct s_142f70690_1 *v4, *v7;
    void *v10, *v11;

    v1 = a1;
    v2 = (struct s_142f70690_0 *)sub_144d9c140(8, (v1 << 3) + (v1 << 5));
    v3 = *(uint32_u *)&g_147efe944;
    v4 = ((struct s_142f70690_0 *)(*(ptr_u *)&g_147efe948));
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v5 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 5);
        v6 = v2;
        v7 = v4;
        v8 = v5;
        do {
            if (v6 != NULL) {
                sub_142f70690(v6, v7);
            }
            v6 = ((struct s_142f70690_0 *)(((char *)((void *)v6)) + 40));
            v7 = ((struct s_142f70690_0 *)(((char *)((void *)v7)) + 40));
            v8 = v8 - 40;
        } while (v8 != 0);
        v9 = 0;
        do {
            v10 = ((char *)((void *)v4)) + v9;
            *(uint32_u *)(((char *)(v10)) + 4) = 0;
            v11 = ((char *)(v10)) + 8;
            v12 = *(uint64_u *)v11;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            *(uint32_u *)v10 = 0;
            *(uint64_u *)v11 = 0;
            v9 = v9 + 40;
        } while (v5 != v9);
        v4 = ((struct s_142f70690_0 *)(*(ptr_u *)&g_147efe948));
    }
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    *(ptr_u *)&g_147efe948 = v2;
    *(uint32_u *)&g_147efe940 = a1;
    return;
}

void sub_145b1f380(void)
{
    struct s_145b1f380_32 *v1;
    uint32_t v2, v3, v11;
    void *v4;
    uint64_t v5;
    struct s_145b1f380_33 *v6;
    struct s_140604ec0_0 *v7;
    struct s_145b1f380_34 *v8;
    struct s_140d2fdb0_0 *v9;
    struct class_1463a38c0 *v10;
    uint32_t local_4c;
    uint8_t local_48[16];

    v1 = ((struct s_1418bb810_34 *)(*(ptr_u *)&g_14aae3b70));
    sub_140019da0(v1->f0x40_32, &local_4c);
    v2 = local_4c;
    sub_141d57640(v1->f0x30_32, ((void *)(v1->f0x38_64)), ((struct s_140003fc0_0 *)(local_48)), v2);
    v3 = *(uint32_u *)&local_48[4];
    v4 = *(ptr_u *)&local_48[8];
    if (v3 == 0) {
        if (v4 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v4))); return;
    }
    v5 = 0;
    do {
        v6 = ((struct s_140106fd0_42 *)(*(ptr_u *)&g_14aae3b70));
        if ((uint8_t)sub_141d57530(v6->f0x30_32, ((void *)(v6->f0x38_64)), v2) != 0) goto continue_b7;
        v7 = ((struct s_140604ec0_0 *)(*(ptr_u *)&g_14a922bd8));
        v8 = (struct s_145b1f380_34 *)sub_140de04a0(v7, *(uint32_u *)(((char *)(v4)) + (v5 << 2)));
        if (v8 == NULL) goto continue_b7;
        v9 = (struct s_140d2fdb0_0 *)sub_141b16390(((struct class_146395130 *)(v7)), v8->f0x4_32);
        v10 = (struct class_1463a38c0 *)sub_144f97130(64);
        if (v10 != NULL) {
            ((struct class_1463a38c0 *)(v10))->ctor(v9);
        }
        v11 = *(uint32_u *)&g_147eff464;
        *(uint32_u *)&g_147eff464 = v11 + 1;
        *(ptr_u *)(g_147eff468 + ((uint64_t)v11 << 3)) = v10;
    continue_b7:
        v5 = v5 + 1;
    } while (v3 != v5);
    if (v4 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v4))); return;
}

struct class_1463a38c0 *class_1463a38c0::ctor(struct class_146393b60 *a2)
{
    ((struct class_1463948f0 *)((struct class_1463948f0 *)this))->ctor();
    this->vt = ((struct class_1463a38c0_vtbl *)((void *)&g_14671a150));
    this->f0x8_64 = 0;
    this->f0x18_64 = 127;
    this->f0x10_64 = 0xffffffff00000000;
    this->f0x20_32 = 0;
    this->f0x2c_32 = 1000;
    this->vt = ((struct class_1463a38c0_vtbl *)((void *)&g_1463a38c0));
    *(uint128_u *)(((char *)((void *)this)) + 48) = 0;
    sub_141d574e0(((struct class_1461f7b20 *)(this)), a2);
    return this;
}

void sub_145b1f500(uint32_t a1)
{
    void *v1, *v8, *v9, *v11, *v12, *v16, *v20;
    uint32_t v2, v3, v14, v18, v22, v23;
    uint64_t v4, v5, v6, v7, v10, v13, v15, v17, v19;
    uint128_t v21;

    v1 = *(ptr_u *)&g_147efeaa8;
    v2 = *(uint32_u *)&g_147efeaa0;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = (uint64_t)v3 * 272;
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_147efeaa8 = v5;
    *(uint32_u *)&g_147efeaa0 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v5 + v6))) + 8) = 0x8080808080808080;
            v6 = v6 + 272;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v1))); return;
        }
        return;
    }
    v7 = (uint64_t)v2 * 272 + (uint64_t)v1;
    v8 = v1;
    for (;;) {
        v9 = ((char *)(v8)) + 16;
        v10 = 0;
        do {
            v11 = ((char *)(v8)) + v10;
            if (sub_overflow_s8(0, *(uint8_t *)v11)) goto continue_b13;
            v12 = ((char *)(v9)) + (v10 << 4);
            v13 = *(uint64_u *)v12;
            v16 = *(ptr_u *)&g_147efeaa8;
            v14 = *(uint32_u *)&g_147efeaa0 - 1;
            v15 = ((v13 >> 33) ^ v13) * 0xff51afd7ed558ccd;
            v17 = ((v15 >> 33) ^ v15) * 0xc4ceb9fe1a85ec53;
            v18 = (v17 >> 33) ^ v17;
            v19 = (v18 >> 7) & v14;
            for (;;) {
                v20 = ((char *)(v16)) + v19 * 272;
                v21 = *(uint128_t *)v20;
                v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                if (v22 != 0) break;
                v19 = ((uint32_t)v19 + 1) & v14;
            }
            v23 = ctz32(v22);
            *(uint8_t *)(((char *)(v20)) + v23) = (uint8_t)v18 & 0x7f;
            *(uint128_u *)(((char *)(v20)) + (v23 << 4) + 16) = *(uint128_u *)v12;
            *(uint8_t *)v11 = 128;
        continue_b13:
            v10 = v10 + 1;
        } while (v10 != 16);
        v8 = ((char *)(v8)) + 272;
        if ((uint64_t)v8 == v7) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    return;
}
