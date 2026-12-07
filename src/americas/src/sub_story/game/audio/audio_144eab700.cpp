#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144eab700.h"
#include "americas/src/sub_story/game/audio/audio_140065f80.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140134e10.h"
#include "americas/src/sub_story/game/peds/peds_144e40400.h"

int32_t class_1466d16a0::sub_144eab700()
{
    struct class_1466d16a0 *self = this;
    uint32_t v1, v2, v3, v11, v12;
    uint64_t v4, v10;
    void *v5, *v7, *v8, *v9;
    int32_t v6;

    v1 = atomic_add32((uint64_t)&self->f0x29778_32, 1);
    v2 = self->f0x29744_32;
    if (v1 >= v2) {
        return v2;
    }
    v3 = v1;
    do {
        v4 = self->f0x29748_64 + ((uint64_t)(~v3 + self->f0x29744_32) << 4);
        v5 = (void *)sub_144e40400(*(uint32_u *)v4);
        if (v5 == NULL) goto continue_b5;
        v6 = *(uint32_u *)(v4 + 4);
        v7 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)v5 + 56) + ((uint64_t)(uint32_t)v6 << 3));
        v8 = ((char *)(v5)) + (int64_t)v6 * 12 + 8;
        v9 = *(ptr_u *)v7;
        v10 = *(uint64_u *)(((char *)(v9)) + 48);
        if (v10 != (uint64_t)class_1466d1590__vf6) {
            ((fn_t)v10)(v7, v5, v8);
        } else {
            class_1466d1590__vf6(((uint64_t)((struct class_1466d1590 *)__noarg)), v9, v8);
        }
    continue_b5:
        v11 = atomic_add32((uint64_t)&self->f0x29778_32, 1);
        v12 = self->f0x29744_32;
        v3 = v11;
    } while (v3 < v12);
    return v12;
}
