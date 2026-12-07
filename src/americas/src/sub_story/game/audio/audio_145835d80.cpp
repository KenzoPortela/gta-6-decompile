#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145835d80.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/task/ai_140062f20.h"
#include "americas/src/sub_story/game/physics/physics_1400c3e00.h"
#include "americas/src/sub_story/game/physics/physics_1400c4660.h"
#include "americas/src/sub_story/game/script/script_141ae0650.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"
#include "americas/src/sub_story/game/physics/physics_144f5d9a0.h"

struct class_14668c240 *class_14668c240::vf0(uint32_t a2)
{
    this->vt = ((struct class_14668c240_vtbl *)((void *)&g_14668c040));
    sub_145835e10(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 504)));
    sub_145835e10(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 456)));
    sub_145835e10(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 408)));
    sub_145835e10(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 360)));
    sub_145835ef0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 152)));
    sub_145835e10(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 128)));
    sub_145835e60(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 48)));
    ((struct class_14668b200 *)((struct class_14668b200 *)this))->dtor();
    if (a2 != 0) {
        sub_144f5d9a0(this);
    }
    return this;
}

void sub_145835e10(struct s_145835e10_0 *a1)
{
    void *v1;

    a1->f0x4_32 = 0;
    v1 = (void *)a1->f0x8_64;
    if (__builtin_expect(!!((uint64_t)a1 + 16 != (uint64_t)v1), 0)) {
        sub_144f5d9a0(v1);
    }
    a1->f0x0_32 = 8;
    a1->f0x8_64 = 0;
    sub_144f5d9a0(0);
    a1->f0x8_64 = 0;
    return;
}

void sub_145835e60(struct s_145835e60_0 *a1)
{
    void *v1;
    uint32_t v2, v6;
    uint64_t v3, v4;
    struct s_145835e60_32 *v5;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            v5 = ((struct s_1400c3e00_32 *)(*(ptr_u *)(((char *)(v1)) + v4)));
            if (v5 == NULL) goto continue_b4;
            v6 = atomic_add32((uint64_t)&v5->f0x18_32, 0xffffffff);
            if (__builtin_expect(!!(v6 == 1), 0)) {
                VCALL(v5, 0)(v5, 1);
            }
        continue_b4:
            v4 = v4 + 8;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (__builtin_expect(!!((uint64_t)a1 + 16 != (uint64_t)v1), 0)) {
        sub_144f5d9a0(v1);
    }
    a1->f0x0_32 = 8;
    a1->f0x8_64 = 0;
    sub_144f5d9a0(0);
    a1->f0x8_64 = 0;
    return;
}

void sub_145835ef0(struct s_145835ef0_0 *a1)
{
    void *v1;
    uint32_t v2, v6;
    uint64_t v3, v4;
    struct s_145835ef0_32 *v5;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        v4 = 0;
        do {
            v5 = ((struct s_1400c3e00_32 *)(*(ptr_u *)(((char *)(v1)) + v4)));
            if (v5 == NULL) goto continue_b4;
            v6 = atomic_add32((uint64_t)&v5->f0x18_32, 0xffffffff);
            if (__builtin_expect(!!(v6 == 1), 0)) {
                VCALL(v5, 0)(v5, 1);
            }
        continue_b4:
            v4 = v4 + 24;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (__builtin_expect(!!((uint64_t)a1 + 16 != (uint64_t)v1), 0)) {
        sub_144f5d9a0(v1);
    }
    a1->f0x0_32 = 8;
    a1->f0x8_64 = 0;
    sub_144f5d9a0(0);
    a1->f0x8_64 = 0;
    return;
}
