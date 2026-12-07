#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e589e0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_144e58a90.h"
#include "americas/src/sub_story/game/audio/audio_145f0a320.h"

void *sub_144e589e0(uint32_t a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v4, v7, v8, v9, v10;
    void *v3, *v6;
    struct s_144e589e0_32 *v5;

    if (a1 == 0) {
        return NULL;
    }
    v1 = (uint64_t)a1 << 3;
    v2 = 0;
    v3 = a2;
    v4 = a3;
    for (;;) {
        v5 = *(ptr_u *)(a2 + v2);
        v6 = (void *)v5->f0x0_64;
        v7 = *(uint64_u *)(v6 + 120);
        if (__builtin_expect(!!(v7 != (uint64_t)class_1465ea210__vf15), 0)) {
            if (((uint8_t (*)(FD_ANYARGS))((fn_t)v7))(v5, 3, (uint32_t)a3)   != 0) break;
            v3 = (void *)__clobbered_rdx;
            v4 = __clobbered_r8;
        } else {
            if (v5->f0x28_32 != 3) goto continue_b7;
            v8 = *(uint64_u *)(v6 + 96);
            if (__builtin_expect(!!(v8 != (uint64_t)class_1465ea210__vf12), 0)) {
                v9 = ((fn_t)v8)(v5, v3, v4, v7);
                v3 = (void *)__clobbered_rdx;
                v4 = __clobbered_r8;
            } else {
                v9 = class_1465ea210__vf12((struct class_1465ea210 *)v5);
            }
            if ((uint32_t)v9 == (uint32_t)a3) break;
        }
    continue_b7:
        v2 = v2 + 8;
        if (v1 == v2) {
            return NULL;
        }
    }
    v10 = v5->f0x20_64;
    return (void *)(v10 == 0 ? v10 : (uint64_t)v5);
}
