#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141501010.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/scene/scene_140070340.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/audio/audio_140164480.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#include "americas/src/sub_story/game/audio/audio_1401cb460.h"
#include "americas/src/sub_story/game/peds/peds_1403dde80.h"
#include "americas/src/sub_story/game/vfx/vfx_1404a94c0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/animation/animation_140682190.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/task/ai_140d744c0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/streaming/streaming_145506a00.h"

void class_1466a5bc0::vf6()
{
    struct class_1466a5bc0 *self = this;
    uint32_t v1, v7, v9, v10, v11, v13, v18;
    struct s_141501010_35 *v2;
    struct s_140d74840_0 *v3, *v5;
    struct s_141501010_36 *v4;
    struct s_141501010_39 *v6;
    uint64_t v8, v12, v14, v20, v21;
    bool v15;
    struct s_141501010_32 *v16;
    struct s_141501010_37 *v17;
    void *v19;
    struct s_141501010_38 *v22;
    uint8_t local_68[56];

    v1 = *(uint32_u *)(((char *)(sub_144db7a60(((struct s_140214df0_32 *)(self->f0x10_64))))) + 156);
    v2 = ((struct s_1401004e0_33 *)(*(ptr_u *)(((char *)(sub_144d9f7c0(v1))) + 7856)));
    if (v2 != NULL) {
        v3 = (struct s_140d74840_0 *)self->f0x68_64;
        if (v3 != NULL) {
            sub_140d74990(v3, 0);
            *(uint128_u *)&local_68[20] = 0;
            *(uint128_u *)&local_68[8] = 0;
            *(ptr_u *)local_68 = (void *)&g_1466a69c0;
            *(uint128_u *)&local_68[40] = 0;
            if ((uint8_t)sub_1405faa30(((struct s_1405faa30_0 *)(((char *)((void *)v2)) + 880)), ((struct class_1466a69c0 *)(local_68))) != 0) {
                v4 = (struct s_141501010_36 *)sub_1404a94d0(*(uint32_u *)&local_68[12], *(uint32_u *)&local_68[16]);
                if (v4 == NULL || v4->f0x2c_8 == 0) {
                    VCALL(&self->f0x18_64, 1)(((char *)((void *)self)) + 24, self, *(uint32_u *)&g_149feef48, 0);
                    v5 = (struct s_140d74840_0 *)self->f0x68_64;
                    if (v5 != NULL) {
                        sub_140d74840(v5);
                        v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_149feef10));
                        v7 = ((uint64_t)v5 - v6->f0x0_64) / v6->f0x8_32;
                        v8 = v6->f0x20_64;
                        v9 = ((*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0x7f000000) | v7) + 0x1000000;
                        v10 = (v9 & 0x7f000000) != 0 ? v9 : (v7 & 0xffffff) | 0x1000000;
                        v11 = atomic_add32((uint64_t)&v6->f0x10_32, 0xffffffff);
                        v12 = v10 & 0xffffff;
                        v13 = v10 & 0x7f000000;
                        for (;;) {
                            *(uint32_u *)(v6->f0x28_64 + (v12 << 2)) = ((uint32_t)v8 & 0xffffff) | v13;
                            v14 = atomic_cas64((uint64_t)&v6->f0x20_64, v8, ((v8 & 0xffffffff00000000) | v12) + 0x100000000);
                            v15 = v8 == v14;
                            if (v8 != v14) {
                                v8 = v15 ? v8 : v14;
                            } else {
                                break;
                            }
                        }
                        if (v6->f0x18_64 != 0) {
                            sub_140189080(v6, v5);
                        }
                    }
                    self->f0x68_64 = 0;
                }
            }
        }
        sub_140992c50(((struct class_146377330 *)(v2)));
        v2->f0x100_32 = 0;
        *(uint128_u *)(((char *)((void *)v2)) + 880) = 0;
    }
    sub_145506a00(((struct s_1403ddef0_0 *)(((char *)((void *)self)) + 48)));
    v16 = (struct s_141501010_32 *)self->f0x10_64;
    if (v16 == NULL) {
        return;
    }
    v17 = (struct s_141501010_37 *)v16->f0x20_64;
    do {
        v18 = v17->f0xc_32;
        if (v18 == 0) goto continue_b20;
        v19 = (void *)v17->f0x10_64;
        v20 = (uint64_t)v18 << 3;
        v21 = 0;
        do {
            v22 = ((struct s_140d744c0_41 *)(*(ptr_u *)(((char *)(v19)) + v21)));
            if (v22 == NULL) goto continue_b19;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v22, 0))(v22, 0x9a60256d)   != 0) {
                sub_141501240(((struct s_140051d40_34 *)(v22->f0x8_64)), ((struct s_140683690_44 *)(v22->f0xb8_64)));
                return;
            }
        continue_b19:
            v21 = v21 + 8;
        } while (v20 != v21);
    continue_b20:
        v17 = (struct s_141501010_37 *)v17->f0x28_64;
    } while (v17 != NULL);
    return;
}

void sub_141501240(struct s_144ecff10_0 *a1, struct s_140d748f0_0 *a2)
{
    uint32_t v1;
    struct s_141501240_34 *v2;

    if (a2 != NULL) {
        v1 = *(uint32_u *)(((char *)(sub_144ecff10(a1))) + 156);
        v2 = ((struct s_1401cc010_0 *)(*(ptr_u *)(((char *)(sub_144d9f7c0(v1))) + 7856)));
        if (v2 != NULL && v2->f0x370_64 == 0) {
            sub_140d748f0(a2, 0); return;
        }
    }
    return;
}
