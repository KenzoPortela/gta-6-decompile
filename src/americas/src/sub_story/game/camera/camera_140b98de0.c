#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140b98de0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/camera/camera_140b98ee0.h"
#include "americas/src/sub_story/game/camera/camera_140b98f20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"

void sub_140b98de0(struct s_140b98de0_0 *a1)
{
    struct s_140b98de0_32 *v1;
    uint32_t v2, v4, v6;
    struct s_140b98de0_33 *v3;
    struct s_140b98de0_34 *v5;
    void *v7, *v8, *v9, *v10;

    v1 = (struct s_140b98de0_32 *)a1->f0xc8_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x30_32, 0xffffffff);
        if (v2 == 1) {
            sub_144e3f350(v1);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
        }
    }
    v3 = (struct s_140b98de0_33 *)a1->f0xd0_64;
    if (v3 != NULL) {
        v4 = atomic_add32((uint64_t)&v3->f0x30_32, 0xffffffff);
        if (v4 == 1) {
            sub_144e3f350(v3);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 64);
        }
    }
    v5 = (struct s_140b98de0_34 *)a1->f0xd8_64;
    if (v5 != NULL) {
        v6 = atomic_add32((uint64_t)&v5->f0x30_32, 0xffffffff);
        if (v6 == 1) {
            sub_144e3f350(v5);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 64);
        }
    }
    v7 = (void *)a1 + 64;
    sub_140b98ee0(v7);
    sub_140b98f20(v7);
    v8 = (void *)a1 + 48;
    sub_140b98ee0(v8);
    sub_140b98f20(v8);
    v9 = (void *)a1 + 32;
    sub_140b98ee0(v9);
    sub_140b98f20(v9);
    v10 = (void *)a1 + 16;
    sub_140b98ee0(v10);
    sub_140b98f20(v10); return;
}
