#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14413bb60.h"
#include "americas/src/sub_story/game/streaming/streaming_140610560.h"
#include "americas/src/sub_story/game/peds/peds_145264da0.h"

float class_1465abdf0::vf7(uint64_t a2)
{
    void *v1;
    uint32_t v2;
    int32_t v3;

    v1 = (void *)this->f0x3d0_64;
    if (v1 == NULL) {
        v2 = 0x3f800000;
    } else {
        v3 = (uint32_t)sub_145264da0(((char *)(v1)) + 32, ((void *)(a2)));
        if (v3 == -1) {
            v2 = 0x3f800000;
        } else {
            v2 = *(uint32_u *)(((char *)((void *)this)) + (int64_t)v3 * 48 + 56);
        }
    }
    return as_f32(v2);
}
