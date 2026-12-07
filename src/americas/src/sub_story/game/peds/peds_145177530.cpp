#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145177530.h"
#include "americas/src/sub_story/game/audio/audio_1400946e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a85c0.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"

int32_t class_14639c3d0::vf52()
{
    uint64_t v1, v4, v5;
    uint32_t v2;
    struct class_14639b670 *v3;

    if (__builtin_expect(!!(this->f0x28_16 != 0), 1)) {
        v1 = 0;
        v2 = 0;
        for (;;) {
            v3 = ((struct class_14639b670 *)(*(ptr_u *)(this->f0x20_64 + (v1 << 3))));
            v4 = (uint64_t)v3->vt->vf52;
            if (v4 != (uint64_t)class_14639b670__vf52) {
                v5 = ((fn_t)v4)(v3);
            } else {
                v5 = class_14639b670__vf52(v3);
            }
            v2 = v2 + (uint32_t)v5;
            v1 = v1 + 1;
            if (v1 >= this->f0x28_16) {
                return v2;
            }
        }
    }
    return 0;
}

uint64_t class_14639b670__vf52(struct class_14639b670 *self)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)self->f0x8_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(uint64_u *)(*(uint64_u *)v1 + 416);
    if (v2 != (uint64_t)sub_140426320) {
        return ((fn_t)v2)(v1, v2, sub_140426320);
    }
    return 1;
}
