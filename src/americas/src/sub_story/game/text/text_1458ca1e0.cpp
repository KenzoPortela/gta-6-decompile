#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1458ca1e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14008e720.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/renderer/renderer_14049e200.h"
#include "americas/src/sub_story/game/network/network_14054c640.h"
#include "americas/src/sub_story/game/scene/scene_140874810.h"
#include "americas/src/sub_story/game/audio/audio_141061cb0.h"
#include "americas/src/sub_story/game/peds/peds_141301850.h"
#include "americas/src/sub_story/game/text/text_1415a52d0.h"
#include "americas/src/sub_story/game/text/text_141be4850.h"
#include "americas/src/sub_story/game/text/text_141be4a60.h"
#include "americas/src/sub_story/game/text/text_141be4af0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145359720.h"
#include "americas/src/sub_story/game/peds/peds_1453b2c90.h"

void class_146702620::sub_1458ca1e0(struct s_140874a00_32 *a2, void *a3)
{
    struct class_1463cc1a0 *v1;
    struct class_14633d7c0 *v2;
    uint128_t v3, v4;
    float v5;
    struct s_1458ca1e0_32 *v6, *v7, *v9;
    void *v8, *v23;
    bool v10;
    uint32_t v11, v27, v28;
    struct s_1458ca1e0_33 *v12;
    struct s_145359720_0 *v13;
    struct s_145359720_1 *v14;
    uint64_t v15, v21, v22, v24, v25;
    struct s_1458ca1e0_34 *v16, *v18, *v20;
    uint8_t v17;
    struct s_1453588a0_0 *v19;
    struct s_1458ca1e0_36 *v26;
    uint64_t local_c8;
    uint8_t local_c0[16];
    uint64_t local_b0;
    uint64_t local_a8;

    v1 = (struct class_1463cc1a0 *)sub_144f97130(128);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v3 = sub_145100b40(((struct class_146707380 *)(this)));
        ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v4);
        v5 = as_f32((uint32_t)v3) - as_f32((uint32_t)v4);
        sub_1453b2c90(((struct s_144b62530_1 *)(&local_a8)), ((char *)((void *)this)) + 160);
        ((struct class_1463cc1a0 *)(v1))->ctor(a2, ((struct s_141302cd0_1 *)(&local_a8)), v5, ((uint64_t)(a3)));
        v2 = (struct class_14633d7c0 *)sub_144f97130(24);
        if (v2 != NULL) {
            v2->f0x8_64 = 0x100000001;
            v2->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
            v2->f0x10_64 = (uint64_t)v1;
        }
    }
    v6 = (struct s_1458ca1e0_32 *)sub_141be4a60();
    if (v6 == NULL) {
        v7 = (struct s_1458ca1e0_32 *)this->f0x98_64;
        if (v7 == NULL) {
            v6 = NULL;
            v8 = ((char *)((void *)this)) + 152;
        } else {
            this->f0x98_64 = 0;
            v8 = ((char *)((void *)this)) + 152;
            VCALL(v7, 0)(v7, 1);
            v6 = ((struct s_14008e810_0 *)(*(ptr_u *)v8));
        }
    } else {
        ((struct class_14670fb80 *)((struct class_14670fb80 *)v6))->ctor();
        v9 = (struct s_1458ca1e0_32 *)this->f0x98_64;
        if (v9 == v6) {
            v8 = ((char *)((void *)this)) + 152;
            VCALL(v6, 0)(v6, 1);
            v6 = ((struct s_14008e810_0 *)(*(ptr_u *)v8));
        } else {
            this->f0x98_64 = (uint64_t)v6;
            if (v9 != NULL) {
                v8 = ((char *)((void *)this)) + 152;
                VCALL(v9, 0)(v9, 1);
                v6 = ((struct s_14008e810_0 *)(*(ptr_u *)v8));
            } else {
                v8 = ((char *)((void *)this)) + 152;
            }
        }
    }
    *(ptr_u *)local_c0 = v1;
    *(ptr_u *)&local_c0[8] = v2;
    v10 = v2 == NULL;
    if (!v10) {
        v11 = atomic_add32((uint64_t)&v2->f0x8_32, 1);
    }
    local_c8 = (uint64_t)v8;
    sub_141302ed0(v6, ((struct s_141302ed0_1 *)(local_c0)));
    sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_a8);
    v12 = (struct s_1458ca1e0_33 *)local_a8;
    v13 = (struct s_145359720_0 *)v12->f0x8_64;
    v14 = (struct s_145359720_1 *)v12->f0x48_64;
    v15 = ((uint64_t)(sub_145359720(v13, v14, 15)));
    v16 = (struct s_1458ca1e0_34 *)sub_145359720(v13, v14, 10);
    if ((uint8_t)(uint64_t)v16 != 0) {
        v17 = 1;
    } else {
        v18 = (struct s_1458ca1e0_34 *)sub_145359720(v13, v14, 19);
        if ((uint8_t)(uint64_t)v18 != 0) {
            v17 = 1;
        } else {
            v19 = (struct s_1453588a0_0 *)this->f0x48_64;
            ((uint64_t (*)(FD_ANYARGS))sub_1453588a0)(v19, &local_a8, 19);
            v20 = (struct s_1458ca1e0_34 *)local_a8;
            if ((v20->f0x80_8 & 0x40) != 0) {
                v17 = 1;
            } else {
                ((uint64_t (*)(FD_ANYARGS))sub_1453588a0)(v19, &local_b0, 19);
                v21 = *(uint64_u *)(local_b0 + 128) & 0x20000000000;
                if (((v21 == 0) & (uint8_t)v15) == 1) {
                    if ((uint8_t)sub_145359720(v13, v14, 12) == 0) {
                        v22 = ((uint64_t)(sub_145359720(v13, v14, 13)));
                        v17 = (uint8_t)v22 ^ 1;
                    } else {
                        v17 = 0;
                    }
                } else {
                    v17 = v21 >> 41;
                }
            }
        }
    }
    v23 = (void *)local_c8;
    v24 = *(uint64_u *)v23 + 320;
    *(uint8_t *)v24 = (*(uint8_t *)v24 & 0xfe) | v17;
    v25 = *(uint64_u *)v23 + 320;
    *(uint8_t *)v25 = (*(uint8_t *)v25 & 0xfb) | ((uint8_t)v15 << 2);
    v26 = ((struct s_1402f1a40_36 *)(*(ptr_u *)v23));
    if ((uint8_t)sub_145359720(((struct s_14023e560_33 *)(v12->f0x8_64)), ((struct s_14023cbc0_0 *)(v12->f0x48_64)), 19) != 0) {
        v26->f0x140_8 = v26->f0x140_8 | 2;
    } else {
        ((uint64_t (*)(FD_ANYARGS))sub_1453588a0)(this->f0x48_64, &local_a8, 19);
        v26->f0x140_8 = (v26->f0x140_8 & 0xfd) | (*(uint8_t *)(local_a8 + 133) & 2);
    }
    if (!v10) {
        v27 = atomic_add32((uint64_t)&v2->f0x8_32, 0xffffffff);
        if (v27 == 1) {
            v2->vt->vf1(v2);
            v28 = atomic_add32((uint64_t)&v2->f0xc_32, 0xffffffff);
            if (v28 == 1) {
                v2->vt->vf2(v2);
            }
        }
    }
    return;
}

struct class_1463cc1a0 *class_1463cc1a0::ctor(struct s_140874a00_32 *a2, struct s_141302cd0_1 *a3, float a4, uint64_t a5)
{
    uint64_t v1;

    v1 = a5;
    ((struct class_1463cc4c0 *)((struct class_1463cc4c0 *)this))->ctor(a2, a3);
    this->vt = ((struct class_1463cc1a0_vtbl *)((void *)&g_1463cc1a0));
    this->f0x70_32 = 0;
    this->f0x74_32 = as_u32(a4);
    this->f0x78_64 = v1;
    return this;
}

struct class_1463cc4c0 *class_1463cc4c0::ctor(struct s_140874a00_32 *a2, struct s_141302cd0_1 *a3)
{
    uint32_t v1, v4;
    uint8_t v2;
    struct s_1458ca550_32 *v3;

    this->vt = ((struct class_1463cc4c0_vtbl *)((void *)&g_1463cc4c0));
    this->f0x10_32 = 0x1ffff;
    if (a2 == NULL) {
        v1 = 0x1ffff;
    } else {
        v2 = a2->f0x30_8;
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3))));
        v4 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v1 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    }
    this->f0x10_32 = v1;
    sub_141302cd0(((struct s_140a0ad50_0 *)(((char *)((void *)this)) + 32)), a3);
    return this;
}
