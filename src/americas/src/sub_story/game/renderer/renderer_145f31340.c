#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145f31340.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/peds/peds_1401a2390.h"
#include "americas/src/sub_story/game/animation/animation_14503f490.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

int8_t sub_145f31340(struct s_145f31340_0 *a1, void *a2)
{
    uint64_t v1, v2;
    uint8_t v3;
    void *v4;

    v1 = *(uint64_u *)(*(uint64_u *)a2 + 80);
    if (__builtin_expect(!!(v1 != (uint64_t)sub_1401a2390), 0)) {
        if (v1 == (uint64_t)sub_1451005c0) {
            v2 = 1;
        } else if (v1 == (uint64_t)sub_14503f490) {
            v2 = 0;
        } else {
            v2 = ((fn_t)v1)(a2, a2, v1, sub_14503f490);
        }
    } else {
        v2 = 6;
    }
    if (__builtin_expect(!!((uint32_t)v2 != a1->f0x0_32), 0)) {
        v3 = 0;
    } else {
        v4 = (void *)a1->f0x8_64;
        *(ptr_u *)v4 = a2;
        v3 = 1;
    }
    return v3;
}
