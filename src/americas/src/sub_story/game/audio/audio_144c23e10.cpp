#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c23e10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/peds/peds_140264850.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/audio/audio_140633340.h"
#include "americas/src/sub_story/game/camera/camera_1407e1060.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/audio/audio_140c92be0.h"
#include "americas/src/sub_story/game/renderer/renderer_14119fa90.h"
#include "americas/src/sub_story/game/renderer/renderer_14119fb10.h"
#include "americas/src/sub_story/game/camera/camera_142447090.h"
#include "americas/src/sub_story/game/animation/animation_143153db0.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d3c70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/audio/audio_14544ed30.h"

uint64_t sub_144c23e10(uint64_t a1)
{
    return ((uint64_t)(((struct class_14670bc90 *)((struct class_14670bc90 *)sub_144f97130(208)))->ctor(a1)));
}

struct class_14670bc90 *sub_144c23e40(uint64_t a1, void *a2)
{
    struct class_14670bc90 *v1;

    v1 = ((struct class_14670bc90 *)(*(ptr_u *)a2));
    ((struct class_14670bc90 *)(v1))->ctor(a1);
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 208;
    return v1;
}

struct class_14670bc90 *class_14670bc90::ctor(uint64_t a2)
{
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->ctor(((void *)(a2)));
    this->vt = ((struct class_14670bc90_vtbl *)((void *)&g_14670bc90));
    this->f0xa0_64 = a2 + 56;
    this->f0xa8_8 = this->f0xa8_8 & 0xfc;
    this->f0xb0_64 = 0;
    this->f0x98_64 = (uint64_t)&g_14670be20;
    *(uint128_u *)(((char *)((void *)this)) + 184) = 0;
    this->f0xc8_16 = 0;
    this->f0xcc_32 = 0x1ffff;
    return this;
}

struct class_14670bc90 *class_14670bc90::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 208);
    }
    return this;
}

void class_14670bc90::vf5()
{
    uint64_t v1;

    if (__builtin_expect(!!(this->f0x8_64 == 0), 0)) {
        v1 = ((uint64_t)(sub_140264850(((struct s_14005bce0_43 *)(*(uint64_u *)&g_146dd95f0)))));
        this->vt->vf1(this, v1, 1); return;
    }
    return;
}

void sub_144c23f50(struct s_144c23f50_0 *a1)
{
    a1->f0x91_8 = a1->f0x91_8 | 2;
    return;
}

int8_t class_14670bc90::vf15()
{
    uint8_t v1, v2;
    uint32_t v3, v5;
    uint64_t v4, v7;
    bool v6;
    void *v8;

    v1 = this->f0xc9_8;
    v2 = v1;
    if (v1 != 0) {
        return v2 ^ 1;
    }
    v4 = *(uint32_u *)&g_14ab5647c;
    v3 = *(uint32_u *)&g_14ab56478;
    for (;;) {
        if ((uint32_t)v4 == v3) {
            return v2 ^ 1;
        }
        v5 = atomic_cas32((uint64_t)&g_14ab5647c, (uint32_t)v4, (uint32_t)(v4 + 1));
        v6 = (uint32_t)v4 == v5;
        v7 = v6 ? v4 : (uint64_t)v5;
        if ((uint32_t)v4 != v5) {
            v4 = v7;
        } else {
            break;
        }
    }
    v8 = *(ptr_u *)&g_14ab56480;
    *(ptr_u *)(((char *)(v8)) + ((uint64_t)(uint32_t)v7 << 3)) = this;
    return this->f0xc9_8 ^ 1;
}

void class_14670bc90::vf16()
{
    struct s_145100c20_0 *v1;
    struct s_144c23fb0_33 *v2;
    uint32_t v3, v6, v7, v8, v9;
    uint64_t v4;
    struct s_144c23fb0_34 *v5;
    void *v10, *v11, *v12;
    struct s_142447090_0 *v13;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_145100c20_0 *)this->f0x48_64;
    sub_145227d40(v1, &local_28);
    if (local_28 == 0) {
        return;
    }
    sub_145227d40(v1, &local_20);
    if ((*(uint8_t *)(local_20 + 104) & 1) == 0) {
        return;
    }
    if (this->f0xc8_8 != 1) {
        return;
    }
    sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_28);
    v2 = (struct s_144c23fb0_33 *)local_28;
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x110_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        return;
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
    if (v5 == NULL) {
        return;
    }
    v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
    v7 = (v6 >> 17) & 0x3ff;
    if (v7 != v3 >> 22) {
        return;
    }
    v8 = v5->f0x30_32;
    v9 = v6 & v8;
    if (v9 != v8) {
        return;
    }
    v10 = (void *)v5->f0x0_64;
    if (v10 != NULL) {
        v11 = ((char *)(v10)) + (uint32_t)v4 * v5->f0x8_32;
        v12 = (void *)VCALL(v11, 44)(v11, v10, v9, v7);
        if (v12 != NULL) {
            v13 = (struct s_142447090_0 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v12, 44)(v12))), 0x461e92af);
            if (v13 != NULL) {
                sub_142447090(v13, 0);
                this->f0xc8_8 = 0;
            }
        }
    }
    return;
}

void class_14670bc90::vf41()
{
    struct s_145100c20_0 *v1;
    struct s_14119fb10_0 *v2;
    struct s_144c240d0_33 *v3;
    uint32_t v4, v7, v8, v9, v10, v16, v19, v20;
    uint64_t v5, v12, v17;
    struct s_144c240d0_34 *v6;
    void *v11, *v13, *v14, *v21;
    struct s_144c240d0_35 *v15;
    struct s_144c240d0_36 *v18;
    uint64_t local_30;
    uint64_t local_28;

    v1 = (struct s_145100c20_0 *)this->f0x48_64;
    sub_145227d40(v1, &local_28);
    if (local_28 == 0) {
        return;
    }
    sub_145227d40(v1, &local_30);
    if ((*(uint8_t *)(local_30 + 104) & 1) == 0) {
        return;
    }
    sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_28);
    v2 = (struct s_14119fb10_0 *)local_28;
    if (v2 == NULL) {
        return;
    }
    sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 152)), &local_30);
    v3 = (struct s_144c240d0_33 *)local_30;
    if (v3 == NULL) {
        return;
    }
    local_30 = 0;
    v4 = v3->f0x110_32;
    v5 = (uint64_t)v4 & 0x1ffff;
    if (__builtin_expect(!!(v5 == 0x1ffff), 0)) {
        sub_14119fb10(v2, &local_30);
        return;
    }
    v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
    if (v6 == NULL) {
        sub_14119fb10(v2, &local_30);
        return;
    }
    v7 = v6->f0x30_32;
    v8 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
    v9 = (v8 >> 17) & 0x3ff;
    v10 = (v8 & v7) ^ v7;
    v11 = (void *)((((v4 >> 22) ^ v9) | v10) == 0 ? v6->f0x8_32 * (uint32_t)v5 + v6->f0x0_64 : 0);
    v12 = ((int8_t (*)(FD_ANYARGS))sub_14119fb10)(v2, &local_30, v10, v9);
    if (v11 == NULL || (uint8_t)v12 == 0) {
        return;
    }
    v13 = (void *)local_30;
    if (v13 == NULL) {
        return;
    }
    v14 = (void *)VCALL(v13, 44)(v13);
    if (v14 == NULL) {
        return;
    }
    v15 = (struct s_144c240d0_35 *)sub_1452cd000(((struct class_1461d2350 *)(VCALL(v14, 44)(v14))), 0x461e92af);
    if (v15 == NULL) {
        return;
    }
    v16 = v15->f0x3898_32;
    v17 = (uint64_t)v16 & 0x1ffff;
    if (__builtin_expect(!!(v17 != 0x1ffff), 0)) {
        v18 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3))));
        if (v18 != NULL) {
            v19 = *(uint32_u *)(v18->f0x28_64 + (v17 << 2));
            if (((v19 >> 17) & 0x3ff) == v16 >> 22) {
                v20 = v18->f0x30_32;
                if ((v19 & v20) == v20) {
                    v21 = (void *)v18->f0x0_64;
                    if (v21 != NULL) {
                        if ((uint64_t)v21 + (uint32_t)v17 * v18->f0x8_32 == (uint64_t)v11) {
                            this->f0xc8_8 = 1;
                            return;
                        }
                        sub_142447090(v15, 0);
                    }
                }
            }
        }
    }
    sub_142447090(v15, ((struct s_14003d350_38 *)(v11)));
    this->f0xc8_8 = 1;
    return;
}

uint64_t class_14670bc90::vf44()
{
    uint64_t v1, v2;

    v1 = sub_14544ed30(2, 4);
    v2 = sub_14544ed30((uint32_t)v1, 16);
    this->f0x80_32 = this->f0x80_32 | (uint32_t)v2;
    sub_140c92be0(((struct class_146707380 *)(this)), 1);
    return ((uint64_t (*)(FD_ANYARGS))sub_140a21bd0)(((char *)((void *)this)) + 152, __noarg);
}

void class_14670bc90::dtor()
{
    this->vt = ((struct class_14670bc90_vtbl *)((void *)&g_14670bc90));
    sub_140487090(((struct class_14671af50 *)(((char *)((void *)this)) + 152)));
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->dtor(); return;
}
