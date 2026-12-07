#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144e702d0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140051860.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/peds/peds_144e70390.h"
#include "americas/src/sub_story/game/renderer/renderer_145541520.h"

uint64_t sub_144e702d0(struct s_144e702d0_0 *a1, void *a2, struct s_144e702d0_2 *a3, struct s_144e702d0_3 *a4, uint32_t a5)
{
    uint32_t v1, v2, v8;
    uint64_t v3, v5;
    struct s_144e702d0_33 *v4;
    struct s_140051860_0 *v6;
    void *v7;
    uint8_t v9;
    uint8_t local_38;
    uint8_t local_30[16];

    v1 = a5;
    v2 = a3->f0x0_32;
    v3 = *(uint64_u *)(*(uint64_u *)a2 + 80);
    a3->f0x8_64 = (uint64_t)a2;
    sub_144e70390(local_30, v1, v3);
    v4 = (struct s_144e702d0_33 *)a1->f0x70_64;
    v5 = *(uint64_u *)(v4->f0x0_64 + 96);
    if (__builtin_expect(!!(v5 != (uint64_t)class_14655efe0__vf12), 0)) {
        v6 = (struct s_140051860_0 *)((fn_t)v5)(v4, class_14655efe0__vf12, v3);
    } else {
        v6 = (struct s_140051860_0 *)v4->f0x388_64;
    }
    v7 = (void *)sub_140051860(v6, local_30, v2 + 1, (void *)a3 + 8, &local_38, 1);
    v8 = a4->f0x0_32;
    if (__builtin_expect(!!(v8 != 0), 0)) {
        if (v8 != 1) {
            v7 = (void *)memcpy((void *)a4 + 4, &local_38, v8);
        } else {
            v9 = local_38;
            a4->f0x4_8 = v9;
            v7 = (void *)(((uint64_t)v7 & 0xffffffffffffff00) | v9);
        }
    }
    return (uint64_t)v7;
}
