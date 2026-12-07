#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14139aee0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"

struct class_1461fa6d0 *class_1461fa6d0::vf0(uint32_t a2)
{
    uint64_t v1, v4, v5;
    void *v2;
    uint32_t v3, v7, v8;
    struct s_14139aee0_32 *v6;

    this->sub_14139afb0();
    v1 = this->f0x30_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x30_64 = 0;
    this->f0x38_32 = 0;
    v2 = (void *)this->f0x18_64;
    v3 = this->f0x14_32;
    if (v3 != 0) {
        v4 = (uint64_t)v3 * 112;
        v5 = 0;
        do {
            v6 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v2)) + v5 + 56)));
            if (v6 == NULL) goto continue_b6;
            v7 = atomic_add32((uint64_t)&v6->f0x8_32, 0xffffffff);
            if (v7 != 1) goto continue_b6;
            VCALL(v6, 1)(v6);
            v8 = atomic_add32((uint64_t)&v6->f0xc_32, 0xffffffff);
            if (v8 == 1) {
                VCALL(v6, 2)(v6);
            }
        continue_b6:
            v5 = v5 + 112;
        } while (v4 != v5);
        v2 = (void *)this->f0x18_64;
    }
    this->f0x14_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}

void class_1461fa6d0::sub_14139afb0()
{
    int32_t v1;
    uint64_t v2, v3, v4;
    uint32_t v5;
    struct s_14139afb0_32 *v6;
    void *v7;

    v1 = this->f0x14_32;
    if (v1 < 1) {
        return;
    }
    v2 = (int64_t)v1 * 112;
    v3 = 0;
    do {
        v4 = this->f0x18_64 + v3;
        v5 = *(uint32_u *)(v4 + 104);
        if ((~v5 & 0x3fffff) != 0) {
            v6 = (struct s_14139afb0_32 *)sub_144e929d0(v5);
            if (v6 != NULL && (v6->f0x84_8 & 0x27) == 34) {
                sub_140337bd0(v6);
            }
        }
        if ((~*(uint32_u *)v4 & 0x3fffff) != 0) {
            *(uint32_u *)v4 = 0x3fffff;
        }
        v7 = (void *)(v4 + 4);
        if ((~*(uint32_u *)v7 & 0x3fffff) != 0) {
            *(uint32_u *)v7 = 0x3fffff;
        }
        v3 = v3 + 112;
    } while (v2 != v3);
    return;
}
