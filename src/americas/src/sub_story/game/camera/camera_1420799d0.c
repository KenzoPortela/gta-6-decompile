#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1420799d0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140b2d750.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"

int8_t sub_1420799d0(uint32_t a1, uint32_t a2)
{
    struct s_1420799d0_32 *v1;
    bool v2, v5;
    uint32_t v3, v6;
    struct s_1420799d0_33 *v4;
    uint64_t v7, v8, v11, v12;
    struct s_1420799d0_34 *v9;
    struct s_1420799d0_35 *v10;

    v1 = (struct s_1420799d0_32 *)sub_144e591d0(a1);
    v2 = v1 == NULL;
    if (v2) {
        v3 = 0;
    } else {
        v3 = v1->f0xa0_32;
    }
    v4 = (struct s_1420799d0_33 *)sub_144e591d0(a2);
    v5 = v4 == NULL;
    if (v5) {
        v6 = 0;
    } else {
        v6 = v4->f0xa0_32;
    }
    if (v3 != v6) {
        return 0;
    }
    if (__builtin_expect(!!(v2), 0)) {
        v7 = 0;
    } else {
        v7 = sub_140b2de40(v1->f0x84_32);
    }
    if (__builtin_expect(!!(v5), 0)) {
        v8 = 0;
    } else {
        v8 = sub_140b2de40(v4->f0x84_32);
    }
    if (v7 != v8) {
        return 0;
    }
    if (__builtin_expect(!!(v2), 0)) {
        v9 = NULL;
    } else {
        v9 = (struct s_1420799d0_34 *)v1->f0x88_64;
    }
    if (__builtin_expect(!!(v5), 0)) {
        v10 = NULL;
    } else {
        v10 = (struct s_1420799d0_35 *)v4->f0x88_64;
    }
    if (v9 == NULL) {
        v11 = 0;
    } else {
        v11 = v9->f0x60_64;
    }
    if (v10 == NULL) {
        v12 = 0;
    } else {
        v12 = v10->f0x60_64;
    }
    return v11 == v12;
}
