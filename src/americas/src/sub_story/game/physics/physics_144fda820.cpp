#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144fda820.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/audio/audio_1400f36f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7440.h"
#include "americas/src/sub_story/game/system/system_140129a70.h"
#include "americas/src/sub_story/game/physics/physics_140129b80.h"
#include "americas/src/sub_story/game/physics/physics_140129ba0.h"
#include "americas/src/sub_story/game/physics/physics_140129bc0.h"
#include "americas/src/sub_story/game/physics/physics_140129be0.h"
#include "americas/src/sub_story/game/stats/stats_1404691a0.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/frontend/frontend_1432eb3e0.h"
#include "americas/src/sub_story/game/renderer/renderer_143818e50.h"
#include "americas/src/sub_story/game/audio/audio_144e682e0.h"

void sub_144fda820(struct s_144fda820_0 *a1)
{
    uint32_t v1, v7, v12, v17, v22, v27;
    struct s_144fda820_32 *v2;
    void *v3, *v4, *v10, *v15, *v20, *v25, *v30;
    struct s_144e682e0_0 *v5;
    struct s_144fda820_33 *v6;
    uint64_t v8, v13, v18, v23, v28;
    struct s_144fda820_34 *v9;
    struct s_144fda820_35 *v11;
    struct s_144fda820_36 *v14;
    struct s_144fda820_41 *v16;
    struct s_144fda820_43 *v19;
    struct s_144fda820_39 *v21;
    struct s_144fda820_40 *v24;
    struct s_144fda820_37 *v26;
    struct s_144fda820_38 *v29;
    uint64_t local_170;
    uint8_t local_164[12];
    uint8_t local_158[40];
    uint8_t local_120[40];
    uint8_t local_e8[40];
    uint8_t local_b0[40];
    uint8_t local_78[40];

    a1->f0x35c_32 = 0;
    local_170 = (uint64_t)a1;
    v1 = a1->f0x304_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_144fda820_32 *)local_170;
    v3 = (void *)v2->f0x308_64;
    *(ptr_u *)&local_164[4] = ((char *)((void *)v2)) + 856;
    v4 = ((char *)(v3)) + ((uint64_t)v1 << 3);
    do {
        v5 = ((struct class_1463e2310 *)(*(ptr_u *)v3));
        if (v5 == NULL) goto continue_b9;
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_78))->ctor_94();
        for (;;) {
            if ((uint8_t)sub_144e682e0(v5, ((struct s_144e68240_1 *)(local_78))) == 0) break;
            sub_140129b80(((void *)(*(uint64_u *)&local_78[32])), ((struct class_1463e2020 *)(local_b0)));
            v6 = (struct s_144fda820_33 *)local_170;
            v7 = v6->f0x35c_32;
            if (__builtin_expect(!!(v7 == v6->f0x358_32), 0)) {
                sub_143818e50(((struct s_140003fc0_0 *)(*(uint64_u *)&local_164[4])), (v7 < 2 ? 1 : v7 >> 1) + v7);
                v8 = *(uint32_u *)(local_170 + 860);
            } else {
                v8 = v7;
            }
            v9 = (struct s_144fda820_34 *)local_170;
            v10 = (void *)v9->f0x360_64;
            v9->f0x35c_32 = v8 + 1;
            *(uint32_u *)(((char *)(v10)) + ((uint64_t)(uint32_t)v8 << 2)) = *(uint32_u *)local_b0;
        }
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_b0))->ctor_92();
        if (__builtin_expect(!!((uint8_t)sub_144e682e0(v5, ((struct s_144e68240_1 *)(local_b0))) != 0), 0)) {
            sub_140129bc0(((void *)(*(uint64_u *)&local_b0[32])), ((struct class_1463e2020 *)(local_e8)));
            v11 = (struct s_144fda820_35 *)local_170;
            v12 = v11->f0x35c_32;
            if (__builtin_expect(!!(v12 == v11->f0x358_32), 0)) {
                sub_143818e50(((struct s_140003fc0_0 *)(*(uint64_u *)&local_164[4])), (v12 < 2 ? 1 : v12 >> 1) + v12);
                v13 = *(uint32_u *)(local_170 + 860);
            } else {
                v13 = v12;
            }
            v14 = (struct s_144fda820_36 *)local_170;
            v15 = (void *)v14->f0x360_64;
            v14->f0x35c_32 = v13 + 1;
            *(uint32_u *)(((char *)(v15)) + ((uint64_t)(uint32_t)v13 << 2)) = *(uint32_u *)local_e8;
        }
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_e8))->ctor_91();
        if (__builtin_expect(!!((uint8_t)sub_144e682e0(v5, ((struct s_144e68240_1 *)(local_e8))) != 0), 0)) {
            sub_1432eb3e0(((void *)(*(uint64_u *)&local_e8[32])), ((struct class_1463e2020 *)(local_120)));
            v16 = (struct s_144fda820_41 *)local_170;
            v17 = v16->f0x35c_32;
            if (__builtin_expect(!!(v17 != v16->f0x358_32), 1)) {
                v18 = v17;
            } else {
                sub_143818e50(((struct s_140003fc0_0 *)(*(uint64_u *)&local_164[4])), (v17 < 2 ? 1 : v17 >> 1) + v17);
                v18 = *(uint32_u *)(local_170 + 860);
            }
            v19 = (struct s_144fda820_43 *)local_170;
            v20 = (void *)v19->f0x360_64;
            v19->f0x35c_32 = v18 + 1;
            *(uint32_u *)(((char *)(v20)) + ((uint64_t)(uint32_t)v18 << 2)) = *(uint32_u *)local_120;
        }
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_120))->ctor_90();
        if (__builtin_expect(!!((uint8_t)sub_144e682e0(v5, ((struct s_144e68240_1 *)(local_120))) != 0), 0)) {
            sub_140129be0(((void *)(*(uint64_u *)&local_120[32])), ((struct class_1463e2020 *)(local_158)));
            v21 = (struct s_144fda820_39 *)local_170;
            v22 = v21->f0x35c_32;
            if (v22 == v21->f0x358_32) {
                sub_143818e50(((struct s_140003fc0_0 *)(*(uint64_u *)&local_164[4])), (v22 < 2 ? 1 : v22 >> 1) + v22);
                v23 = *(uint32_u *)(local_170 + 860);
            } else {
                v23 = v22;
            }
            v24 = (struct s_144fda820_40 *)local_170;
            v25 = (void *)v24->f0x360_64;
            v24->f0x35c_32 = v23 + 1;
            *(uint32_u *)(((char *)(v25)) + ((uint64_t)(uint32_t)v23 << 2)) = *(uint32_u *)local_158;
        }
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_158))->ctor_93();
        if ((uint8_t)sub_144e682e0(v5, ((struct s_144e68240_1 *)(local_158))) == 0) goto continue_b9;
        sub_140129ba0(((void *)(*(uint64_u *)&local_158[32])), local_164);
        if (*(uint32_u *)local_164 == 0) goto continue_b9;
        sub_140129ba0(((void *)(*(uint64_u *)&local_158[32])), local_164);
        v26 = (struct s_144fda820_37 *)local_170;
        v27 = v26->f0x35c_32;
        if (__builtin_expect(!!(v27 == v26->f0x358_32), 0)) {
            sub_143818e50(((struct s_140003fc0_0 *)(*(uint64_u *)&local_164[4])), (v27 < 2 ? 1 : v27 >> 1) + v27);
            v28 = *(uint32_u *)(local_170 + 860);
        } else {
            v28 = v27;
        }
        v29 = (struct s_144fda820_38 *)local_170;
        v30 = (void *)v29->f0x360_64;
        v29->f0x35c_32 = v28 + 1;
        *(uint32_u *)(((char *)(v30)) + ((uint64_t)(uint32_t)v28 << 2)) = *(uint32_u *)local_164;
    continue_b9:
        v3 = ((char *)(v3)) + 8;
    } while (v3 != v4);
    return;
}

struct class_1463e2020 *class_1463e2020::ctor_90()
{
    this->f0x8_64 = 0;
    this->f0x28_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x30_32 = 0x8697d0f3;
    this->vt = ((struct class_1463e2020_vtbl *)((void *)&g_1463e2020));
    this->f0x10_32 = 125;
    return this;
}

struct class_1463e2020 *class_1463e2020::ctor_91()
{
    this->f0x8_64 = 0;
    this->f0x28_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x30_32 = 0x42063574;
    this->vt = ((struct class_1463e2020_vtbl *)((void *)&g_1463e2020));
    this->f0x10_32 = 17;
    return this;
}

struct class_1463e2020 *class_1463e2020::ctor_92()
{
    this->f0x8_64 = 0;
    this->f0x28_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x30_32 = 0xd7ee4aa6;
    this->vt = ((struct class_1463e2020_vtbl *)((void *)&g_1463e2020));
    this->f0x10_32 = 79;
    return this;
}

struct class_1463e2020 *class_1463e2020::ctor_93()
{
    this->f0x8_64 = 0;
    this->f0x28_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x30_32 = 0x18a51580;
    this->vt = ((struct class_1463e2020_vtbl *)((void *)&g_1463e2020));
    this->f0x10_32 = 15;
    return this;
}

struct class_1463e2020 *class_1463e2020::ctor_94()
{
    this->f0x8_64 = 0;
    this->f0x28_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x30_32 = 0xffb7498f;
    this->vt = ((struct class_1463e2020_vtbl *)((void *)&g_1463e2020));
    this->f0x10_32 = 54;
    return this;
}
