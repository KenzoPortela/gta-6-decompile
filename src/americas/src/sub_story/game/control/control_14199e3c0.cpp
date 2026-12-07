#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14199e3c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140071cf0.h"
#include "americas/src/sub_story/game/audio/audio_140071d70.h"
#include "americas/src/sub_story/game/audio/audio_140072050.h"
#include "americas/src/sub_story/game/audio/audio_1400771c0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dea10.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6e800.h"
#include "americas/src/sub_story/game/task/ai_140d880e0.h"
#include "americas/src/sub_story/game/task/ai_140d88200.h"
#include "americas/src/sub_story/game/audio/audio_141221450.h"
#include "americas/src/sub_story/game/network/network_141221830.h"
#include "americas/src/sub_story/game/network/network_1412218c0.h"
#include "americas/src/sub_story/game/audio/audio_141350960.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/task/ai_1450420c0.h"
#include "americas/src/sub_story/game/task/ai_145042100.h"

void sub_14199e3c0(struct class_14652b910 *a1, struct s_14199e3c0_1 *a2)
{
    struct s_14199e3c0_32 *v1;
    struct s_14199e3c0_33 *v2;
    uint32_t v3, v10;
    void *v4, *v11;
    uint64_t v5, v8, v9, v12, v13, v14;
    struct s_14199e3c0_34 *v6;
    bool v7;

    v1 = (struct s_14199e3c0_32 *)sub_144fab120(a2->f0x9c_32);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_14199e3c0_33 *)sub_14073f790(((struct s_140001140_16 *)(v1->f0x160_64)));
    }
    v3 = a1->f0x4c_32;
    if (v3 != 0) {
        v4 = (void *)a1->f0x50_64;
        v5 = (uint64_t)v3 << 3;
        for (;;) {
            v6 = ((struct s_140d880e0_1 *)(*(ptr_u *)v4));
            v7 = v2 == NULL;
            if (v7 || v6->f0xa0_64 != (uint64_t)v2) {
                if ((uint8_t)sub_141221600(v6->f0x44_32, ((void *)(v6->f0x48_64)), a2) == 0) {
                    v4 = ((char *)(v4)) + 8;
                    v8 = v5 - 8;
                    if (v5 == 8) break;
                    goto continue_14199e4f0;
                }
            }
            sub_1406dffe0(a1, v4);
            sub_140a6e800(a1, v6);
            if (v7) {
                sub_140d88200(v6, a2, 0xffffffff); return;
            }
            v9 = v2->f0x18_16;
            sub_1412218c0(v6, v9);
            sub_140d88200(v6, a2, 0xffffffff); return;
        continue_14199e4f0:
            v5 = v8;
        }
    }
    v10 = a1->f0x3c_32;
    if (v10 != 0) {
        v11 = (void *)a1->f0x40_64;
        v12 = (uint64_t)v10 << 3;
        if (v2 == NULL) {
            v13 = 0;
            for (;;) {
                v6 = ((struct s_140d880e0_1 *)(*(ptr_u *)(((char *)(v11)) + v13)));
                if ((uint8_t)sub_141221600(v6->f0x44_32, ((void *)(v6->f0x48_64)), a2) != 0) {
                    sub_140d88200(v6, a2, 0xffffffff); return;
                }
                v13 = v13 + 8;
                if (v12 == v13) break;
            }
        } else {
            v14 = 0;
            for (;;) {
                v6 = ((struct s_140d880e0_1 *)(*(ptr_u *)(((char *)(v11)) + v14)));
                if (v6->f0xa0_64 != (uint64_t)v2) {
                    if ((uint8_t)sub_141221600(v6->f0x44_32, ((void *)(v6->f0x48_64)), a2) == 0) {
                        v14 = v14 + 8;
                        if (v12 == v14) break;
                        continue;
                    }
                }
                v9 = v2->f0x18_16;
                sub_1412218c0(v6, v9);
                sub_140d88200(v6, a2, 0xffffffff); return;
            }
        }
    }
    v6 = (struct s_14199e3c0_34 *)sub_14199e560(a1, a2, v2);
    if (v6 == NULL) {
        return;
    }
    sub_140a6e800(a1, v6);
    sub_140d88200(v6, a2, 0xffffffff); return;
}

void *sub_14199e560(struct class_14652b910 *a1, struct s_145042100_0 *a2, void *a3)
{
    struct s_14199e560_32 *v1;
    uint64_t v2, v4, v5, v6, v9;
    void *v3, *v10;
    bool v7, v11;
    uint32_t v8;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149275068));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) {
            v3 = NULL;
            break;
        }
        v4 = (uint64_t)(uint32_t)v2 << 2;
        v5 = (*(uint32_u *)(v1->f0x28_64 + v4) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v5);
        v7 = v2 == v6;
        if (v2 == v6) {
            v8 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v9 = v1->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v1->f0x30_32;
            v10 = (void *)v1->f0x0_64;
            v3 = ((char *)(v10)) + v1->f0x8_32 * (uint32_t)v2;
            v11 = v10 == NULL;
            if (v11 || v1->f0x18_64 == 0) {
                if (v11) {
                    v3 = NULL;
                    break;
                }
            } else {
                sub_14004c030(v1, v3);
            }
            ((struct class_14652c320 *)((struct class_14652c320 *)v3))->ctor_2(a1, a2, ((uint64_t)(a3)));
            return v3;
        }
        v2 = v7 ? v2 : v6;
    }
    return v3;
}

struct class_14652c320 *class_14652c320::ctor_2(struct class_14652b910 *a2, struct s_1400016d0_33 *a3, uint64_t a4)
{
    struct s_14199e610_32 *v1;
    uint64_t v2;
    uint128_t local_28;

    ((struct class_14652c220 *)((struct class_14652c220 *)this))->ctor(a2);
    this->vt = ((struct class_14652c320_vtbl *)((void *)&g_14652c320));
    *(uint128_t *)(((char *)((void *)this)) + 128) = 0;
    this->f0x90_64 = 0;
    this->f0xa0_64 = a4;
    sub_1450420c0(&local_28, a3);
    *(uint128_t *)(((char *)((void *)this)) + 16) = local_28;
    v1 = (struct s_14199e610_32 *)this->f0xa0_64;
    if (v1 == NULL) {
        v2 = 1;
    } else {
        v2 = v1->f0x18_16;
    }
    this->f0x98_32 = v2;
    this->f0x9c_32 = v2;
    sub_1412218c0(((struct s_140d880e0_1 *)(this)), v2);
    return this;
}
