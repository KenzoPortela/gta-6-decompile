#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143614360.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ac0.h"
#include "americas/src/sub_story/game/physics/physics_1401e6b00.h"
#include "americas/src/sub_story/game/network/network_141498700.h"
#include "americas/src/sub_story/game/audio/audio_1436142f0.h"

uint64_t class_146478f20::vf1(struct s_143614360_1 *a2)
{
    struct s_143614360_32 *v1;
    struct s_143614360_33 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    uint32_t v8;
    void *v10, *v11;

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_143614360_32 *)a2->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x30_8 != 3) {
        return 0;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a945390));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            ((struct class_1464760c0 *)((struct class_1464760c0 *)v11))->ctor(a2, this);
            return (uint64_t)v11;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

int8_t class_146478f20__vf5(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0xe24fbd36) {
        v1 = 1;
    } else {
        v1 = (a2 == 0xb1094316) | (a2 == 0xb669b133);
    }
    return v1;
}

void *class_146478f20__vf6(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xe24fbd36;
    return a2;
}

struct class_14659e650 *class_146478f20__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b59618));
}

struct class_1464760c0 *class_1464760c0::ctor(void *a2, struct class_146478f20 *a3)
{
    ((struct class_14647ba30 *)((struct class_14647ba30 *)this))->ctor(a3, a2);
    this->vt = ((struct class_1464760c0_vtbl *)((void *)&g_1464760c0));
    sub_141498700(((struct s_140d7c6b0_0 *)(((char *)((void *)this)) + 24)));
    this->f0x18_64 = (uint64_t)a3 + 16;
    return this;
}
