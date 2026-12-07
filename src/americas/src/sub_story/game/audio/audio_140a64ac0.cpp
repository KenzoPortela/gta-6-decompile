#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140a64ac0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403568b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c714b0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"

uint64_t class_1465bc770::vf1()
{
    uint64_t v1, v4, v5;
    uint32_t v2;
    void *v3, *v6;

    v1 = this->sub_140a64b00();
    v2 = this->f0x14_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (void *)this->f0x18_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        for (;;) {
            v6 = *(ptr_u *)(((char *)(v3)) + v5);
            v1 = VCALL(v6, 3)(v6);
            v5 = v5 + 8;
            if (v4 == v5) break;
        }
    }
    return v1;
}

uint64_t class_1465bc770::sub_140a64b00()
{
    return sub_140a64ba0(((struct class_1465b76e0 *)(this)));
}

uint64_t class_1465bc470::vf1()
{
    uint64_t v1, v4, v5;
    uint32_t v2;
    void *v3, *v6;

    v1 = this->sub_140a64b50();
    v2 = this->f0x14_32;
    if (v2 != 0) {
        v3 = (void *)this->f0x18_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(((char *)(v3)) + v5);
            v1 = VCALL(v6, 3)(v6);
            v5 = v5 + 8;
        } while (v4 != v5);
    }
    return v1;
}

uint64_t class_1465bc470::sub_140a64b50()
{
    return ((uint64_t)(sub_140a64b60(((struct class_1466c83b0 *)(((char *)((void *)this)) + 88)))));
}

struct s_140a64b60_16 *sub_140a64b60(struct s_140a64b60_0 *a1)
{
    struct s_140a64b60_16 *v1;

    sub_140c717e0(a1, ((struct s_140356ce0_32 *)(a1->f0x18_64)));
    a1->f0x48_64 = 4;
    a1->f0x58_32 = 0;
    v1 = (struct s_140a64b60_16 *)a1->f0x20_64;
    a1->f0x5c_32 = v1->f0x24_32;
    a1->f0x60_8 = 0;
    return v1;
}

uint64_t sub_140a64ba0(struct class_1465b76e0 *a1)
{
    void *v1;
    uint64_t v2, v3;
    struct s_140a64ba0_32 *v4;

    a1->f0x5c_32 = ((uint32_t (*)(FD_ANYARGS))a1->vt->vf31__purecall)(a1);
    a1->f0x58_32 = ((uint32_t (*)(FD_ANYARGS))a1->vt->vf32__purecall)(a1);
    v1 = (void *)a1->f0x8_64;
    if (__builtin_expect(!!((a1->f0x50_8 & 1) != 0), 0)) {
        if (*(uint8_t *)(((char *)(v1)) + 56) != 0) {
            v2 = 60;
            a1->f0x5c_32 = *(uint32_u *)(((char *)(v1)) + v2);
        }
    } else if (*(uint8_t *)(((char *)(v1)) + 72) == 1) {
        v3 = 76;
        a1->f0x5c_32 = *(uint32_u *)(((char *)(v1)) + v3);
    }
    v4 = (struct s_140a64ba0_32 *)sub_14520d610();
    if (v4 != NULL && *(uint8_t *)(((char *)(v1)) + 80) == 1) {
        v4 = (struct s_140a64ba0_32 *)sub_140a64c20(v4->f0x9c_32);
        a1->f0x5c_32 = a1->f0x5c_32 + (uint32_t)(uint64_t)v4;
    }
    return (uint64_t)v4;
}

int32_t sub_140a64c20(uint32_t a1)
{
    struct s_140a64c20_32 *v1;
    uint32_t v2;

    v1 = (struct s_140a64c20_32 *)sub_144f3a1d0(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0x758_32;
    }
    return v2;
}
