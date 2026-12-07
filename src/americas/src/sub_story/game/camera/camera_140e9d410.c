#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140e9d410.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1407f6940.h"
#include "americas/src/sub_story/game/camera/camera_14093d2e0.h"
#include "americas/src/sub_story/game/camera/camera_14093d500.h"
#include "americas/src/sub_story/game/physics/physics_1409e26f0.h"
#include "americas/src/sub_story/game/camera/camera_140e9d580.h"
#include "americas/src/sub_story/game/camera/camera_140e9d5f0.h"
#include "americas/src/sub_story/game/camera/camera_140f2f4f0.h"
#include "americas/src/sub_story/game/camera/camera_140f60dc0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_14523f890.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"

void sub_140e9d410(struct class_1466a5a40 *a1)
{
    struct s_144db7a60_0 *v1;
    struct s_140e9d410_32 *v2;
    struct s_140e9d410_34 *v3;
    uint8_t v4, v8, v9;
    struct s_140e9d410_35 *v5, *v6;
    uint64_t v7, v10, v11, v12;

    v1 = (struct s_144db7a60_0 *)a1->f0x10_64;
    v2 = (struct s_140e9d410_32 *)sub_144db7a60(v1);
    v3 = *(ptr_u *)(sub_144d9f7c0(v2->f0x9c_32) + 7784);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v4 = 0;
    } else {
        v4 = v3->f0x1d_8;
    }
    v5 = (struct s_140e9d410_35 *)a1->f0x158_64;
    if (v5 == NULL) {
        v6 = (struct s_140e9d410_35 *)sub_144f97130(168);
        if (v6 != NULL) {
            sub_140e9d5f0(v6);
        }
        a1->f0x158_64 = (uint64_t)v6;
        v7 = sub_14523f890(v1);
        sub_140e9d580(v6, sub_144db7a60(a1->f0x10_64), v7, 0xffffffff);
        v5 = (struct s_140e9d410_35 *)a1->f0x158_64;
    }
    v8 = (uint8_t)sub_14527f5c0(v2, 0, 0, 1);
    v9 = v4 & v8;
    ((void (*)(FD_ANYARGS))sub_140f2f4f0)(v5, v9 ^ 1, 0);
    if (__builtin_expect(!!(v9 != 0), 0)) {
        return;
    }
    v10 = sub_1409e2730(a1->f0x198_32);
    v11 = a1->f0x158_64 + 164;
    v12 = a1->f0x158_64 + 164;
    *(uint8_t *)v11 = (*(uint8_t *)v11 & 0xef) | (((~(uint8_t)v10 | v4) & 1) << 4);
    *(uint8_t *)v12 = (*(uint8_t *)v12 & 0xbf) | (v8 << 6);
    ((void (*)(FD_ANYARGS))sub_140e9d550)(a1->f0x158_64, (uint8_t)v10, __noarg); return;
}

void sub_140e9d550(struct s_140e9d550_0 *a1, uint8_t a2)
{
    uint8_t v1;

    v1 = a1->f0xa4_8;
    a1->f0xa4_8 = (v1 & 0x7f) | (a2 << 7);
    if (a2 == 0) {
        sub_140f60dc0(a1); return;
    }
    if ((v1 & 1) != 0) {
        sub_14093d500(a1); return;
    }
    return;
}
