#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8a910.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/physics/physics_14012afe0.h"
#include "americas/src/sub_story/game/physics/physics_14012b420.h"
#include "americas/src/sub_story/game/peds/peds_1407c89b0.h"
#include "americas/src/sub_story/game/script/script_1409cb220.h"
#include "americas/src/sub_story/game/task/ai_143507f80.h"
#include "americas/src/sub_story/game/camera/camera_1440f8250.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fca250.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/task/ai_14594d740.h"

void sub_140a8a910(struct s_140a8a9a0_0 *a1)
{
    sub_140a8a9a0(a1);
    sub_140a8a930(a1); return;
}

void sub_140a8a930(struct s_14594d740_0 *a1)
{
    if (__builtin_expect(!!(sub_140a8a960(a1, 6) != 0), 0)) {
        sub_14594d740(a1, 6); return;
    }
    return;
}

uint64_t sub_140a8a960(void *a1, uint32_t a2)
{
    void *v1;

    v1 = a1 + (uint64_t)a2 * 288;
    return (uint8_t)sub_14501bbd0(*(uint32_u *)(v1 + 1952), *(uint8_t *)(v1 + 2032)) != 0 ? (uint64_t)v1 + 1856 : 0;
}

void sub_140a8a9a0(struct s_140a8a9a0_0 *a1)
{
    struct s_140a8a9a0_32 *v1, *v7;
    struct s_140a8a9a0_33 *v2;
    uint8_t v3, v4;
    struct s_140a8a9a0_36 *v5;
    uint32_t v6;
    struct s_140a8a9a0_37 *v8;
    struct s_14012afe0_0 *v9;
    uint64_t v10;
    uint128_t v11;
    struct s_140a8a9a0_34 *v12;
    struct s_14012afe0_0 *v13;
    uint32_t local_2c;

    if (__builtin_expect(!!(a1->f0x1280_8 == 1), 0)) {
        v1 = (struct s_140a8a9a0_32 *)a1->f0x8_64;
        local_2c = 0xffffffff;
        v2 = (struct s_140a8a9a0_33 *)sub_14012b420(a1, &local_2c);
        if (__builtin_expect(!!(v2 != NULL), 1)) {
            if ((uint8_t)sub_14501bbd0(v2->f0x60_32, v2->f0xb0_8) != 0) {
                v3 = v2->f0x10c_8;
                v4 = 1;
                if (__builtin_expect(!!((v3 & 1) != 0), 0)) {
                    v5 = *(ptr_u *)(sub_144da6540(v1->f0x9c_32) + 4304);
                    v6 = *(uint32_u *)&g_14abbef40;
                    if (v6 - v5->f0x20_32 < 2000 || v6 - v5->f0x2c_32 <= 1999) {
                        if (a1->f0x1281_8 != 0) {
                            v7 = v1;
                        } else {
                            a1->f0x1280_8 = 0;
                            v8 = (struct s_140a8a9a0_37 *)sub_144da6540(v1->f0x9c_32);
                            if (__builtin_expect(!!(v8 == NULL), 0)) {
                                v9 = NULL;
                            } else {
                                v9 = (struct s_14012afe0_0 *)v8->f0x10c8_64;
                            }
                            sub_14012afe0(v9, sub_144f3e760(v1, 0));
                            sub_1407c89b0(v9, 1);
                            a1->f0x1280_8 = 1;
                            v7 = (struct s_140a8a9a0_32 *)a1->f0x8_64;
                        }
                        a1->f0x1281_8 = 1;
                        v4 = 0;
                    } else {
                        v7 = v1;
                    }
                } else {
                    v7 = v1;
                }
                if (__builtin_expect(!!((uint8_t)sub_1440f8250(v7, v2) == 0), 1)) {
                    if (__builtin_expect(!!((v4 & a1->f0x1281_8) == 1), 0)) {
                        a1->f0x1281_8 = 0;
                        sub_14352b920(*(uint64_u *)(sub_144da6540(v1->f0x9c_32) + 4296), v2, 0, 0, 0);
                    }
                } else {
                    a1->f0x1281_8 = 1;
                }
                if ((v3 & 2) == 0) {
                    return;
                }
                v10 = sub_144fca250(sub_145073c10());
                ((void (*)(FD_ANYARGS))sub_143523220)(  &v11);
                if (v10 != 0 && !(as_f32((uint32_t)v11) > 0.9f)) {
                    return;
                }
                if ((uint8_t)sub_143522e00(v1, 200, 0.2f) == 0) {
                    return;
                }
                a1->f0x1281_8 = 0;
                sub_14594d740(a1, local_2c);
                return;
            }
        }
        a1->f0x1280_8 = 0;
        v12 = (struct s_140a8a9a0_34 *)sub_144da6540(v1->f0x9c_32);
        if (__builtin_expect(!!(v12 == NULL), 0)) {
            v13 = NULL;
        } else {
            v13 = (struct s_14012afe0_0 *)v12->f0x10c8_64;
        }
        sub_14012afe0(v13, sub_144f3e760(v1, 0));
        sub_1407c89b0(v13, 1);
        a1->f0x1281_8 = 0;
    } else {
        a1->f0x1281_8 = 0;
    }
    return;
}
