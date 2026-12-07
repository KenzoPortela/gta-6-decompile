#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1454014c0.h"
#include "americas/src/sub_story/game/scene/scene_14031c540.h"
#include "americas/src/sub_story/game/audio/audio_14087cd40.h"

void *sub_1454014c0(void *a1)
{
    struct s_1454014c0_32 *v1;
    uint32_t v2;
    void *v3, *v6, *v7;
    uint64_t v4, v5;

    v1 = (struct s_1454014c0_32 *)sub_14087cd40(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return NULL;
    }
    v2 = v1->f0x34_32;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        return NULL;
    }
    v3 = (void *)v1->f0x38_64;
    v4 = (uint64_t)v2 << 3;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(v3 + v5);
        if (v6 == NULL) goto continue_b5;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 0))(v6, 0xd2548397)   != 0) {
            v7 = ((uint8_t (*)(FD_ANYARGS))VCALL(v6, 0))(v6, 0xd2548397)   != 0 ? v6 : NULL;
            return v7;
        }
    continue_b5:
        v5 = v5 + 8;
    } while (v4 != v5);
    return NULL;
}
