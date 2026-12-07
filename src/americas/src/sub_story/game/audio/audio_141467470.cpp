#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141467470.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/audio/audio_1400f36f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7440.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/renderer/renderer_140275110.h"
#include "americas/src/sub_story/game/system/system_140320100.h"
#include "americas/src/sub_story/game/audio/audio_144e682e0.h"
#include "americas/src/sub_story/game/physics/physics_144fcc320.h"
#include "americas/src/sub_story/game/scene/scene_1452f8e30.h"

uint64_t class_146514d80::vf22(struct class_14646f650 *a2, uint32_t a3)
{
    uint64_t v1, v9, v10, v16, v17;
    uint32_t v2, v5, v6, v11, v18, v19, v20;
    struct s_141467470_32 *v3;
    struct s_141467470_33 *v4;
    void *v7, *v8, *v14, *v15;
    struct s_141467470_34 *v12;
    int32_t v13;
    uint128_t v21;
    uint8_t local_68[40];

    v1 = sub_1452f8e30(a2->f0x854_32, a2->f0xb14_16, 0);
    v2 = 0;
    for (;;) {
        if ((uint32_t)v1 != v2) goto continue_1414674ab;
        return ((struct class_146514a70 *)((struct class_146514a70 *)this))->vf22(a2, a3);
    continue_1414674ab:
        v3 = (struct s_141467470_32 *)sub_144fcc4b0(a2, v2, 0);
        if (v3->f0x4_32 == 0xd418625e) {
            v4 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14ab83eb8));
            if (v4 == NULL) {
                return ((struct class_146514a70 *)((struct class_146514a70 *)this))->vf22(a2, a3);
            }
            v5 = v3->f0x0_32;
            if (v5 == 0) {
                return ((struct class_146514a70 *)((struct class_146514a70 *)this))->vf22(a2, a3);
            }
            if (v4->f0x20_8 != 1 || v4->f0x21_8 == 1) {
                v6 = v4->f0x14_32;
                if (v6 == 0) {
                    return ((struct class_146514a70 *)((struct class_146514a70 *)this))->vf22(a2, a3);
                }
                v7 = (void *)v4->f0x18_64;
                v8 = *(ptr_u *)&g_14ab83ec0;
                v9 = (uint64_t)v6 << 2;
                v10 = 0;
                for (;;) {
                    v11 = *(uint32_u *)(((char *)(v7)) + v10);
                    v12 = ((struct class_1463e2310 *)(((char *)(v8)) + v11));
                    if (*(uint32_u *)((v11 != 0 ? (uint64_t)v12 : (uint64_t)v11) + 32) == v5) break;
                    v10 = v10 + 4;
                    if (v9 == v10) {
                        return ((struct class_146514a70 *)((struct class_146514a70 *)this))->vf22(a2, a3);
                    }
                }
            } else {
                v13 = v4->f0x14_32 - 1;
                if (v13 < 0) {
                    return ((struct class_146514a70 *)((struct class_146514a70 *)this))->vf22(a2, a3);
                }
                v14 = (void *)v4->f0x18_64;
                v15 = *(ptr_u *)&g_14ab83ec0;
                v16 = 0;
                v17 = (uint32_t)v13;
                for (;;) {
                    v18 = (uint32_t)(v16 + v17) >> 1;
                    v19 = *(uint32_u *)(((char *)(v14)) + ((uint64_t)v18 << 2));
                    v12 = ((struct class_1463e2310 *)(((char *)(v15)) + v19));
                    v20 = *(uint32_u *)((v19 != 0 ? (uint64_t)v12 : (uint64_t)v19) + 32);
                    if (v20 == v5) break;
                    if (v20 > v5) {
                        v17 = v18 - 1;
                    } else {
                        v16 = v18 + 1;
                    }
                    if ((int32_t)v16 > (int32_t)v17) {
                        return ((struct class_146514a70 *)((struct class_146514a70 *)this))->vf22(a2, a3);
                    }
                }
            }
            if (v12 == NULL || v12->f0x19_8 != 1) {
                return ((struct class_146514a70 *)((struct class_146514a70 *)this))->vf22(a2, a3);
            }
            ((struct class_1463e2020 *)((struct class_1463e2020 *)local_68))->ctor_50();
            if ((uint8_t)sub_144e682e0(v12, ((struct s_144e68240_1 *)(local_68))) != 0) {
                ((void (*)(FD_ANYARGS))sub_141467610)(*(uint64_u *)&local_68[32],   &v21);
            } else {
                v21 = 0xbf800000;
            }
            this->f0x308_32 = v21;
            return ((struct class_146514a70 *)((struct class_146514a70 *)this))->vf22(a2, a3);
        }
        v2 = v2 + 1;
    }
}

struct class_1463e2020 *class_1463e2020::ctor_50()
{
    this->f0x8_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_64 = 0;
    this->f0x30_32 = 0xf7aab285;
    this->vt = ((struct class_1463e2020_vtbl *)((void *)&g_1463e2020));
    this->f0x10_32 = 119;
    return this;
}

void sub_141467610(void *a1)
{
    sub_141467630(a1);
    return;
}

void *sub_141467630(void *a1)
{
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0xf7aab285)   != 0 ? a1 : NULL;
}
