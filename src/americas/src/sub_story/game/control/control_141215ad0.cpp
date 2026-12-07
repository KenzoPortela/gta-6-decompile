#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141215ad0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/streaming/streaming_140461da0.h"
#include "americas/src/sub_story/game/streaming/streaming_140461e80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140794690.h"
#include "americas/src/sub_story/game/scene/scene_140fdd7d0.h"
#include "americas/src/sub_story/game/peds/peds_1414af520.h"
#include "americas/src/sub_story/game/scene/scene_143cf2640.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/scene/scene_1453506d0.h"
#include "americas/src/sub_story/game/audio/audio_145504340.h"

struct s_141215ad0_16 *class_1461f7650::vf128(uint32_t a2)
{
    uint32_t v1, v13, v14, v21, v23;
    struct s_141215ad0_32 *v2;
    struct s_141215ad0_33 *v3;
    struct s_141215ad0_34 *v4;
    int64_t v5;
    int32_t v6, v20;
    void *v7, *v22;
    uint64_t v8, v9, v10, v12;
    struct s_141215ad0_36 *v11;
    struct s_140461e80_0 *v15;
    uint128_t v16, v17, v18;
    struct s_141215ad0_38 *v19;
    struct s_141215ad0_16 *v24;
    uint128_t local_38;

    v1 = this->f0x9c_32;
    v2 = (struct s_141215ad0_32 *)sub_144da0df0(v1);
    v3 = (struct s_141215ad0_33 *)sub_144db7a10(v1);
    v3->f0x221_8 = v3->f0x221_8 & 0xdf;
    sub_140fdd7d0(v3, 1, 0);
    v4 = (struct s_141215ad0_34 *)sub_14515d910(this->f0x9c_32);
    if (v4 != NULL) {
        if (__builtin_expect(!!((a2 & 0xfffffffe) == 2 && (v2->f0x28_8 & 0x10) == 0), 0)) {
            if ((int32_t)v4->f0x94_32 >= 1) {
                v5 = 0;
                do {
                    sub_141215d30(((struct s_141215d30_0 *)(*(uint64_u *)(v4->f0x98_64 + (v5 << 3)))));
                    v5 = v5 + 1;
                } while (v5 < (int32_t)v4->f0x94_32);
            }
        }
        v6 = v4->f0x94_32;
        if (v6 >= 1) {
            v7 = (void *)v4->f0x98_64;
            v8 = 0;
            do {
                v9 = v8 + 1;
                v10 = *(uint64_u *)(((char *)(v7)) + (v8 << 3)) + 4496;
                *(uint64_u *)v10 = *(uint64_u *)v10 & 0xfffffffffff9ffff;
                v8 = v9;
            } while ((uint64_t)v6 != v8);
        }
        if (__builtin_expect(!!((v4->f0x11_8 & 1) != 0), 0)) {
            sub_143cf3d00(v4);
        }
    }
    v11 = (struct s_141215ad0_36 *)sub_144e25990(this->f0x9c_32);
    v12 = this->vt->vf125(this, a2);
    v13 = *(uint32_u *)(v11->f0x18_64 + 16);
    if (__builtin_expect(!!((uint8_t)v12 == 0), 0)) {
        if (v13 != 0) {
            sub_141215cf0(this->f0x9c_32);
        }
    } else {
        if (v13 != 0) {
            sub_141215cf0(this->f0x9c_32);
        }
        sub_1414af520(((struct s_1400016d0_33 *)(this)));
    }
    v14 = this->f0x9c_32;
    v15 = (struct s_140461e80_0 *)sub_145504340(v14);
    if (__builtin_expect(!!(v15 != NULL), 0)) {
        sub_145350840(&local_38, v14);
        v16 = local_38;
        v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))) > 25.0f) {
            sub_140461e80(v15, 0, 1, 3.4028235e38f, 0x7f7fffff, 0, 0);
        }
    }
    v19 = (struct s_141215ad0_38 *)sub_14518cf60(this->f0x9c_32);
    if (__builtin_expect(!!(v19 != NULL), 0)) {
        v20 = v19->f0x24_32;
        if (v20 >= 1) {
            v21 = 0;
            for (;;) {
                v22 = (void *)sub_144f2e340(((void *)(v19->f0x28_64)), v21);
                VCALL(v22, 10)(v22, 1);
                v23 = v21 + 1;
                if ((uint32_t)v20 == v23) break;
                v21 = v23;
            }
        }
    }
    sub_1414af630(this);
    v24 = (struct s_141215ad0_16 *)sub_144faf160(this->f0x9c_32);
    if (v24 != NULL) {
        v24->f0xc3_8 = 1;
    }
    return v24;
}

void sub_141215cf0(uint32_t a1)
{
    struct s_141215cf0_33 *v1;
    struct s_141215cf0_34 *v2;

    v1 = ((struct s_141215cf0_33 *)(*(ptr_u *)(((char *)(sub_144e25990(a1))) + 24)));
    v2 = (struct s_141215cf0_34 *)v1->f0x8_64;
    v1->f0xf8_64 = v2->f0x28_64;
    if ((v1->f0x19_8 & 0x10) == 0) {
        v1->f0x100_64 = v2->f0x30_64;
    }
    return;
}

void sub_141215d30(struct s_141215d30_0 *a1)
{
    a1->f0x1190_64 = (a1->f0x1190_64 & 0xffffffffffffcfff) | 0x1000;
    a1->f0xac4_32 = *(uint32_u *)(a1->f0x1180_64 + 96);
    return;
}
