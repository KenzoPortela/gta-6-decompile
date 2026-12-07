#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411d93d0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/audio/audio_144e525d0.h"

int8_t sub_1411d93d0(uint64_t a1)
{
    uint64_t v1, v7, v8;
    struct s_1411d93d0_32 *v2;
    uint8_t v3;
    struct s_1411d93d0_33 *v4;
    uint32_t v5;
    void *v6, *v9;
    struct s_1411d93d0_34 *v10;
    struct s_1411d93d0_36 *v11;

    v1 = a1 & 0xfffffffffffffff0;
    v2 = *(ptr_u *)(v1 + 32);
    if (__builtin_expect(!!(v2 != NULL && (int8_t)v2->f0x9a_8 <= -1), 1)) {
        v3 = 1;
        if (__builtin_expect(!!(*(uint8_t *)(v1 + 48) != 4 || (*(uint8_t *)(v1 + 258) & 0x10) == 0), 1)) {
            return v3;
        }
    }
    v4 = (struct s_1411d93d0_33 *)sub_144e525d0(*(uint32_u *)(v1 + 156));
    if (v4 == NULL) {
        return 0;
    }
    v5 = v4->f0x1c_32;
    if (v5 == 0) {
        return 0;
    }
    v6 = (void *)v4->f0x20_64;
    v7 = (uint64_t)v5 << 3;
    v8 = 0;
    for (;;) {
        v9 = *(ptr_u *)(v6 + v8);
        if (v9 != NULL) {
            v10 = *(ptr_u *)v9;
            if (v10 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 22))(v10)   != 0) {
                    v11 = *(ptr_u *)(v10->f0x1a8_64 + 16);
                    if ((v11->f0x2d_8 & 1) != 0) {
                        return 1;
                    }
                }
            }
        }
        v8 = v8 + 8;
        if (__builtin_expect(!!(v7 == v8), 1)) {
            return 0;
        }
    }
}
