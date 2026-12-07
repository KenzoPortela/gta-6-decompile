#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141bbca10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_1402297e0.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/scene/scene_14052f7a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405ca1d0.h"
#include "americas/src/sub_story/game/task/ai_140628640.h"
#include "americas/src/sub_story/game/system/system_140b25cb0.h"
#include "americas/src/sub_story/game/scene/scene_141522a60.h"
#include "americas/src/sub_story/game/renderer/renderer_141522ad0.h"
#include "americas/src/sub_story/game/network/network_14226d330.h"
#include "americas/src/sub_story/game/network/network_14226d380.h"
#include "americas/src/sub_story/game/control/control_1427f4bf0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa230.h"

uint64_t class_14619fa10::sub_141bbca10()
{
    uint16_t v1;
    uint64_t v2, v7, v18;
    struct s_141bbca10_32 *v3;
    bool v4;
    uint32_t v5, v6, v10, v11, v14, v15, v16, v19, v22, v23;
    struct s_140508e80_0 *v8;
    struct s_141bbca10_33 *v9;
    void *v12, *v13;
    struct s_140508e80_0 *v17;
    float v20;
    uint128_t v21;
    uint8_t local_8a[2];
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];
    uint128_t local_58;
    uint128_t local_48;

    v1 = this->f0xc8_64;
    v2 = this->f0xc80_64;
    v3 = (struct s_141bbca10_32 *)this->f0xc88_64;
    v4 = v3 != NULL;
    if (v4) {
        v5 = atomic_add32((uint64_t)&v3->f0x8_32, 1);
    }
    v6 = this->f0x88_32;
    v7 = (uint64_t)v6 & 0x1ffff;
    if (v7 == 0x1ffff) {
        v8 = NULL;
    } else {
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
        if (v9 == NULL) {
            v8 = NULL;
        } else {
            v10 = v9->f0x30_32;
            v11 = *(uint32_u *)(v9->f0x28_64 + (v7 << 2));
            v8 = (struct s_140508e80_0 *)((((v6 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v10) ^ v10)) == 0 ? v9->f0x8_32 * (uint32_t)v7 + v9->f0x0_64 : 0);
        }
    }
    v12 = ((char *)((void *)this)) + 96;
    if ((v1 >> 9) & 1) {
        if ((uint8_t)sub_144fa06b0(((struct s_1401013c0_1 *)(v12)), ((uint64_t)(&local_88))) != 0) goto L_b23;
    }
    if (v2 != 0) {
        v13 = (void *)sub_144f97130(64);
        if (v13 == NULL) goto L_b13;
        *(uint64_u *)local_68 = v2;
        *(ptr_u *)&local_68[8] = v3;
        if (v3 != NULL) {
            v14 = atomic_add32((uint64_t)&v3->f0x8_32, 1);
        }
        ((struct class_1462f3210 *)((struct class_1462f3210 *)v13))->ctor(((struct s_1427f5830_1 *)(local_68)));
        goto L_b13;
    }
    if (v8 != NULL) {
        v15 = this->f0x90_32;
        v16 = this->f0x70_32 & 0x7f;
        if (v15 != 0) {
            v17 = (struct s_140508e80_0 *)sub_144dd0bd0(this->f0x88_32);
            if (v17 == NULL) {
                v18 = 0;
            } else {
                v18 = (uint32_t)sub_140508dd0(v17);
            }
        } else {
            v18 = 0;
        }
        local_78 = 0;
        sub_144ffa230(((struct s_1401013c0_1 *)(v12)), &local_78, v18);
        v19 = this->f0xc8_64;
        *(uint8_t *)local_8a = ((uint8_t)v19 >> 2) & 1;
        *(uint8_t *)&local_8a[1] = ((uint8_t)v19 >> 1) & 1;
        v13 = (void *)sub_144f97130(112);
        if (v16 != 1) {
            if (v16 != 3) {
                if (v13 != NULL) {
                    ((struct class_146197370 *)((struct class_146197370 *)v13))->ctor_3(v8, local_8a, this->f0x74_8 & 1, (uint8_t)v19 & 1, (uint8_t)((v19 >> 8) & 1));
                }
            } else if (v13 != NULL) {
                local_48 = local_78;
                ((struct class_146197370 *)((struct class_146197370 *)v13))->ctor_2(v8, local_8a, this->f0x74_8 & 1, v15, ((uint64_t)(&local_48)), (uint8_t)v19 & 1, (uint8_t)((v19 >> 8) & 1));
            }
        } else if (v13 != NULL) {
            local_58 = local_78;
            ((struct class_146197370 *)((struct class_146197370 *)v13))->ctor(v8, local_8a, this->f0x74_8 & 1, ((uint64_t)(&local_58)), (uint8_t)v19 & 1, (uint8_t)((v19 >> 8) & 1));
        }
        if (((uint8_t)v19 & 1) == 0 || v13 == NULL) goto L_b13;
        v20 = this->f0x100_f32;
        if (!(v20 >= 0.0f)) goto L_b13;
        *(float_u *)(((char *)(v13)) + 96) = v20;
        goto L_b13;
    }
    if ((uint8_t)sub_144fa06b0(((struct s_1401013c0_1 *)(v12)), ((uint64_t)(&local_88))) == 0) {
        v13 = NULL;
        goto L_b13;
    }
L_b23:
    v13 = (void *)sub_144f97130(32);
    if (v13 != NULL) {
        v21 = local_88;
        *(ptr_u *)v13 = (void *)&g_1466e0090;
        *(uint16_u *)(((char *)(v13)) + 8) = 360;
        *(uint128_t *)(((char *)(v13)) + 16) = v21;
    }
L_b13:
    if (v4) {
        v22 = atomic_add32((uint64_t)&v3->f0x8_32, 0xffffffff);
        if (v22 == 1) {
            VCALL(v3, 1)(v3);
            v23 = atomic_add32((uint64_t)&v3->f0xc_32, 0xffffffff);
            if (v23 == 1) {
                VCALL(v3, 2)(v3);
            }
        }
    }
    return (uint64_t)v13;
}

struct class_146197370 *class_146197370::ctor(struct s_1400016d0_33 *a2, void *a3, uint8_t a4, uint64_t a5, uint8_t a6, uint8_t a7)
{
    uint8_t v1, v2, v3, v4, v5;
    uint128_t local_38;

    v1 = a7;
    v2 = a6;
    local_38 = *(uint128_t *)a5;
    sub_141bbce40(((struct class_14667eec0 *)(this)), a2, &local_38);
    this->vt = ((struct class_146197370_vtbl *)((void *)&g_146197370));
    *(uint128_t *)(((char *)((void *)this)) + 80) = 0;
    this->f0x60_32 = 0xbf800000;
    v3 = (this->f0x64_8 & 0xfe) | *(uint8_t *)a3;
    v4 = this->f0x4b_8 & 0xd1;
    this->f0x64_8 = v3;
    v5 = *(uint8_t *)(((char *)(a3)) + 1);
    this->f0x64_8 = (v3 & 0xfd) | (uint8_t)(((__clobbered_rdx & 0xffffffffffffff00) | v5) << 1);
    this->f0x4b_8 = ((v5 << 5) | ((v1 << 1) | ((a4 << 3) | (v2 << 2))) | v4) ^ 0x20;
    return this;
}

struct class_14667eec0 *sub_141bbce40(struct class_14667eec0 *a1, struct s_140508e80_0 *a2, void *a3)
{
    sub_141bbce70(a1, a2, 0);
    *(uint128_t *)(((char *)((void *)a1)) + 48) = *(uint128_t *)a3;
    return a1;
}

struct class_14667eec0 *sub_141bbce70(struct class_14667eec0 *a1, struct s_140508e80_0 *a2, uint32_t a3)
{
    ((struct class_146197250 *)((struct class_146197250 *)a1))->ctor();
    a1->f0x4b_8 = a1->f0x4b_8 | 1;
    sub_141522ad0(a1, a2, a3);
    return a1;
}

struct class_146197370 *class_146197370::ctor_2(struct s_1400016d0_33 *a2, void *a3, uint8_t a4, uint32_t a5, uint64_t a6, uint8_t a7, uint8_t a8)
{
    uint32_t v1;
    uint8_t v2, v3, v4, v5, v6;
    uint128_t local_38;

    v1 = a5;
    v2 = a8;
    v3 = a7;
    local_38 = *(uint128_t *)a6;
    sub_14226d330(((struct class_14667eec0 *)(this)), a2, v1, &local_38);
    this->vt = ((struct class_146197370_vtbl *)((void *)&g_146197370));
    *(uint128_t *)(((char *)((void *)this)) + 80) = 0;
    this->f0x60_32 = 0xbf800000;
    v4 = (this->f0x64_8 & 0xfe) | *(uint8_t *)a3;
    v5 = this->f0x4b_8 & 0xd1;
    this->f0x64_8 = v4;
    v6 = *(uint8_t *)(((char *)(a3)) + 1);
    this->f0x64_8 = (v4 & 0xfd) | (uint8_t)(((__clobbered_rdx & 0xffffffffffffff00) | v6) << 1);
    this->f0x4b_8 = ((v6 << 5) | ((v2 << 1) | ((a4 << 3) | (v3 << 2))) | v5) ^ 0x20;
    return this;
}
