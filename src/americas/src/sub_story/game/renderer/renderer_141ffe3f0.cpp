#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffe3f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"

int8_t class_14671da10::vf2(struct s_140242850_1 *a2)
{
    struct s_140240750_0 *v1;
    void *v2, *v4, *v7, *v9;
    uint64_t v3, v5;
    uint8_t v6;
    uint32_t v8;
    uint64_t local_28;

    v1 = (struct s_140240750_0 *)a2->f0x18_64;
    sub_140240750(v1, &local_28, this->f0x10_32, 1, 0);
    v2 = (void *)local_28;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = ((uint32_t (*)(FD_ANYARGS))VCALL(v2, 6))(v2)   == 15 ? (uint64_t)v2 : 0;
    }
    sub_140240750(v1, &local_28, this->f0x14_32, 1, 0);
    v4 = (void *)local_28;
    if (v4 != NULL) {
        v5 = ((uint32_t (*)(FD_ANYARGS))VCALL(v4, 6))(v4)   == 15 ? (uint64_t)v4 : 0;
    } else {
        v5 = 0;
    }
    if ((v3 | v5) == 0) {
        v6 = 0;
    } else {
        if (v3 == 0) {
            v7 = ((char *)((void *)this)) + 24;
        } else {
            v7 = (void *)(v3 + 264);
        }
        v8 = *(uint32_u *)v7;
        if (v5 != 0) {
            v9 = (void *)(v5 + 264);
        } else {
            v9 = ((char *)((void *)this)) + 24;
        }
        v6 = v8 == *(uint32_u *)v9;
    }
    return v6;
}
