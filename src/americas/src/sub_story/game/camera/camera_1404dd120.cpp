#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1404dd120.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140057960.h"
#include "americas/src/sub_story/game/camera/camera_1404dcf60.h"
#include "americas/src/sub_story/game/script/script_141003c40.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_1456c3e40.h"
#include "americas/src/sub_story/game/physics/physics_1456c3e60.h"

void sub_1404dd120(struct s_1404dd120_0 *a1)
{
    void *v1;
    struct s_1404dd120_32 *v2;
    struct s_1404dd120_33 *v3;
    uint8_t v4;
    struct class_1461f0460 *v5, *v6, *v7, *v8;
    uint32_t local_28;
    uint32_t local_24;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = (struct s_1404dd120_32 *)sub_144e59150(*(uint32_u *)(((char *)(v1)) + 156));
    v3 = (struct s_1404dd120_33 *)v2->f0x18_64;
    if (v3 == NULL || v3->f0x34_8 != 1) {
        return;
    }
    v4 = v2->f0x2b_8;
    v5 = (struct class_1461f0460 *)a1->f0x40_64;
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        if ((v4 & 2) == 0) {
            v5->vt->vf1(v5, &local_28);
            if (local_28 == 0x9e92e922) {
                return;
            }
        } else {
            v5->vt->vf1(v5, &local_24);
            if (local_24 == 0x315c384c) {
                return;
            }
        }
        v6 = (struct class_1461f0460 *)a1->f0x40_64;
        if (v6 != NULL) {
            v6->vt->vf3_deleting_dtor(v6, 1);
        }
        a1->f0x40_64 = 0;
    }
    if (__builtin_expect(!!((v4 & 2) != 0), 0)) {
        v7 = (struct class_1461f0460 *)sub_144f97130(1616);
        if (v7 != NULL) {
            ((struct class_1461f0480 *)((struct class_1461f0480 *)v7))->ctor(v1);
        }
        a1->f0x40_64 = (uint64_t)v7;
        sub_1456c3e40(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1312))), a1);
    } else {
        v8 = (struct class_1461f0460 *)sub_144f97130(112);
        if (v8 != NULL) {
            ((struct class_1461f0460 *)(v8))->ctor(v1);
        }
        a1->f0x40_64 = (uint64_t)v8;
    }
    return;
}

struct class_1461f0460 *class_1461f0460::ctor(void *a2)
{
    this->vt = ((struct class_1461f0460_vtbl *)((void *)&g_1461f0460));
    *(uint64_u *)(((char *)((void *)this)) + 16) = 0x3b449ba63deb851f;
    *(uint64_u *)(((char *)((void *)this)) + 24) = 0x3deb851f3d3851ec;
    *(uint64_u *)(((char *)((void *)this)) + 32) = 0xbf0353f8be000000;
    *(uint64_u *)(((char *)((void *)this)) + 40) = 0xbe00000040454fdf;
    this->f0x30_64 = 0;
    this->f0x38_32 = 0xffffffff;
    sub_1410045e0(((struct s_140317be0_1 *)(((char *)((void *)this)) + 64)));
    sub_1410045e0(((struct s_140317be0_1 *)(((char *)((void *)this)) + 80)));
    this->f0x60_32 = 0;
    this->f0x64_16 = 255;
    this->f0x66_8 = 1;
    this->f0x68_64 = (uint64_t)a2;
    return this;
}
