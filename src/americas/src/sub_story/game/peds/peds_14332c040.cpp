#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14332c040.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/physics/physics_142fffca0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"

int32_t class_1463eb4a0__vf0(void)
{
    return *(uint32_u *)&g_14856ba3c;
}

struct class_1463eb500 *class_1463eb500::ctor(uint32_t a2, uint32_t a3, uint64_t a4)
{
    this->f0x8_8 = 0;
    this->vt = ((struct class_1463eb500_vtbl *)((void *)&g_1463eb500));
    this->f0x10_32 = a2;
    this->f0x14_32 = a3;
    this->f0x18_64 = a4;
    if (a2 != 0) {
        this->f0x8_8 = 1;
    }
    return this;
}

int32_t class_1463eb500__vf0(void)
{
    return *(uint32_u *)&g_14856ba74;
}

struct class_1463eb560 *class_1463eb560::ctor(struct s_14003d350_38 *a2, struct s_1400016d0_33 *a3)
{
    uint8_t v1, v4;
    struct s_14332c090_32 *v2;
    uint32_t v3, v6;
    struct s_14332c090_33 *v5;

    this->f0x8_8 = 0;
    this->vt = ((struct class_1463eb560_vtbl *)((void *)&g_1463eb560));
    this->f0x10_32 = 0x1ffff;
    v1 = a2->f0x30_8;
    v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
    v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    this->f0x10_32 = (((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000);
    this->f0x14_32 = 0x1ffff;
    v4 = a3->f0x30_8;
    v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3))));
    v6 = (uint32_t)(((uint64_t)a3 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
    this->f0x14_32 = (((uint32_t)v4 & 0x1f) << 17) | v6 | ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) << 5) & 0xffc00000);
    sub_14332c150(((struct s_1400554e0_0 *)(((char *)((void *)this)) + 24)), ((struct s_1430022e0_0 *)(a3)));
    this->f0x8_8 = 1;
    return this;
}

void sub_14332c150(struct s_14332c150_0 *a1, struct s_14332c150_1 *a2)
{
    uint32_t v1, v5;
    uint8_t v2;
    struct s_14332c150_32 *v3;
    void *v4, *v6;

    a1->f0x0_32 = 0;
    v1 = a2->f0x30_32;
    v2 = (((uint32_t)28 >> (v1 & 0x1f)) & 1) | (a1->f0x4_8 & 0xf8);
    a1->f0x4_8 = v2;
    if ((uint8_t)v1 != 3) {
        return;
    }
    a1->f0x4_8 = v2 | 2;
    v3 = (struct s_14332c150_32 *)sub_144fab120(a2->f0x9c_32);
    if (v3 == NULL) {
        v4 = (void *)a2->f0x20_64;
        if (v4 == NULL) {
            v5 = 0;
            a1->f0x0_32 = v5;
            return;
        }
        v6 = ((char *)(v4)) + 540;
    } else {
        a1->f0x4_8 = v2 | 6;
        v6 = (void *)v3->f0x1a0_64;
        if (v6 == NULL) {
            return;
        }
    }
    v5 = *(uint32_u *)v6;
    a1->f0x0_32 = v5;
    return;
}

int32_t class_1463eb560__vf0(void)
{
    return *(uint32_u *)&g_14856baac;
}
