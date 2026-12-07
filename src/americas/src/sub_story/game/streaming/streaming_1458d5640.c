#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d5640.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/renderer/renderer_140057810.h"
#include "americas/src/sub_story/game/camera/camera_141abd7e0.h"
#include "americas/src/sub_story/game/scene/scene_1430b0cf0.h"
#include "americas/src/sub_story/game/peds/peds_145827d90.h"

void sub_1458d5640(void *a1, struct s_1458d5650_1 *a2)
{
    sub_1458d5650(a1 + 7696, a2); return;
}

void sub_1458d5650(struct s_1458d5650_0 *a1, struct s_1458d5650_1 *a2)
{
    uint64_t v1;
    struct s_1458d5650_32 *v2, *v3;
    uint32_t v4, v5;

    sub_145828380(a1);
    if ((void *)a1 != a2) {
        sub_141abd7e0(a1, a2->f0x8_64);
    }
    v1 = a2->f0x10_64;
    if (a1->f0x10_64 != v1) {
        v2 = (struct s_1458d5650_32 *)a2->f0x18_64;
        v3 = (struct s_1458d5650_32 *)a1->f0x18_64;
        if (v3 != NULL) {
            v4 = atomic_add32((uint64_t)&v3->f0xc_32, 0xffffffff);
            if (v4 == 1) {
                VCALL(v3, 2)(v3);
            }
        }
        a1->f0x10_64 = v1;
        a1->f0x18_64 = (uint64_t)v2;
        if (v2 != NULL) {
            v5 = atomic_add32((uint64_t)&v2->f0xc_32, 1);
        }
    }
    a1->f0x34_32 = a2->f0x34_32;
    a1->f0x2c_64 = a2->f0x2c_64;
    a1->f0x20_32 = a2->f0x20_32;
    a1->f0x24_32 = a2->f0x24_32;
    a1->f0x3a_8 = a2->f0x3a_8;
    a1->f0x38_8 = a2->f0x38_8;
    a1->f0x3b_8 = a2->f0x3b_8;
    a1->f0x28_32 = *(uint32_u *)&g_14abbef44;
    return;
}
