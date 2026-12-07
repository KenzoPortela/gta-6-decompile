#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145efe960.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/animation/animation_1423c3de0.h"

void *class_14655a830::vf2(void *a2, struct s_140014c20_0 *a3)
{
    uint32_t v1, v2, v3, v5, v7, v8;
    void *v4, *v6;

    v1 = a3->f0x8_32;
    v2 = *(uint32_u *)(this->f0x90_64 + ((uint64_t)(v1 % this->f0x98_32) << 2));
    if (v2 == -1) {
        v3 = 0x3fffff;
        *(uint32_u *)a2 = v3;
        return a2;
    }
    v4 = (void *)this->f0x80_64;
    v5 = v2;
    for (;;) {
        v6 = ((char *)(v4)) + (uint64_t)v5 * 12;
        if (*(uint32_u *)v6 == v1) break;
        v7 = *(uint32_u *)(((char *)(v6)) + 8);
        if (v7 == -1) {
            v3 = 0x3fffff;
            *(uint32_u *)a2 = v3;
            return a2;
        }
        v5 = v7;
    }
    v8 = *(uint32_u *)(((char *)(v6)) + 4);
    if (v8 == -1) {
        v3 = 0x3fffff;
    } else {
        v3 = ((this->f0xc_32 & 0x3f) << 22) | (v8 & 0x3fffff);
    }
    *(uint32_u *)a2 = v3;
    return a2;
}
