#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fc9ee0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/camera/camera_140129050.h"
#include "americas/src/sub_story/game/streaming/streaming_140962eb0.h"
#include "americas/src/sub_story/game/frontend/frontend_144eca5f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"

struct class_14633bda0 *class_14633bda0::vf0(uint64_t a2)
{
    struct s_141fc9ee0_32 *v1;
    struct s_141fc9ee0_34 *v2;
    uint32_t v3, v4, v7, v8;
    struct s_141fc9ee0_33 *v5;
    struct s_141fc9ee0_35 *v6;

    v1 = (struct s_141fc9ee0_32 *)this->f0x20_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_141fc9ee0_34 *)v1->f0x18_64;
        v3 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (__builtin_expect(!!(v3 == 1), 0)) {
            VCALL(v1, 0)(v1, 1);
            a2 = (uint32_t)a2;
        }
        if (v2 != NULL) {
            v4 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
            if (v4 == 1) {
                VCALL(v2, 0)(v2, 1);
                a2 = (uint32_t)a2;
            }
        }
    }
    v5 = (struct s_141fc9ee0_33 *)this->f0x18_64;
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        v6 = (struct s_141fc9ee0_35 *)v5->f0x18_64;
        v7 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
        if (__builtin_expect(!!(v7 == 1), 0)) {
            VCALL(v5, 0)(v5, 1);
            a2 = (uint32_t)a2;
        }
        if (v6 != NULL) {
            v8 = atomic_add32((uint64_t)&v6->f0x10_32, 0xffffffff);
            if (v8 == 1) {
                VCALL(v6, 0)(v6, 1);
                a2 = (uint32_t)a2;
            }
        }
    }
    if ((uint32_t)a2 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_147c17ed0)), ((uint64_t)(this))) == 0), 0)) {
            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(this)));
        } else {
            sub_144eca860(((struct s_14033ded0_1 *)(&g_147c17ed0)), this);
        }
    }
    return this;
}
