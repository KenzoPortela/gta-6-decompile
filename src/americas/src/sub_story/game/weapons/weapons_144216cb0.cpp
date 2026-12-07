#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144216cb0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403567c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4dbe0.h"
#include "americas/src/sub_story/game/weapons/weapons_144216bf0.h"
#include "americas/src/sub_story/game/weapons/weapons_144216c20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/weapons/weapons_1454a7930.h"

struct class_1465b7290 *class_1465b7290::vf0(uint32_t a2)
{
    this->sub_144216e50();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

uint64_t class_1465b7290::vf1()
{
    struct s_144216ce0_32 *v1;
    uint64_t v2;

    v1 = (struct s_144216ce0_32 *)this->f0x8_64;
    if (v1->f0x19_8 != 1) {
        return (uint64_t)v1;
    }
    v2 = this->f0x20_64;
    if (__builtin_expect(!!(((v2 != 0) & (this->f0x18_64 != 0)) != 1), 1)) {
        v1 = NULL;
    } else {
        v1 = (struct s_144216ce0_32 *)((v2 & 0xffffffffffffff00) | *(uint8_t *)v2);
    }
    this->f0x28_8 = (uint8_t)(uint64_t)v1;
    return (uint64_t)v1;
}

uint64_t class_1465b7290::vf2()
{
    return this->sub_144216df0();
}

int8_t class_1465b7290::vf3()
{
    return this->sub_144216dc0();
}

void class_1465b7290::vf4(struct s_144216d10_1 *a2)
{
    this->f0x10_32 = 0x3f800000;
    this->sub_144216d30(a2->f0x1ec_32, ((void *)(a2->f0x1f0_64))); return;
}

void class_1465b7290::sub_144216d30(uint32_t a2, void *a3)
{
    struct class_146641500 *v1;
    uint64_t v2;
    float v3, v4;
    uint32_t local_3c;
    uint64_t local_38;
    uint8_t local_30[32];

    if (this->f0x28_8 == 1) {
        *(ptr_u *)local_30 = &local_38;
        local_38 = (uint64_t)&local_3c;
        *(ptr_u *)&local_30[8] = (void *)sub_144216bf0;
        *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
        local_3c = 0;
        *(ptr_u *)&local_30[24] = (void *)sub_140004380;
        v1 = (struct class_146641500 *)this->f0x8_64;
        v2 = v1->f0x8_32;
        sub_1403567c0(a2, a3, v2, v1->f0xc_32, ((uint64_t)(local_30)));
        v3 = as_f32(local_3c);
        if (*(uint8_t *)(this->f0x8_64 + 24) == 0) {
            v4 = v3;
        } else {
            v4 = 1.0f - v3;
        }
        this->f0x10_32 = as_u32(v4);
    }
    return;
}

int8_t class_1465b7290::sub_144216dc0()
{
    void *v1;
    uint8_t v2;

    v1 = (void *)this->f0x20_64;
    if (__builtin_expect(!!(((v1 != NULL) & (this->f0x18_64 != 0)) != 1), 1)) {
        v2 = 0;
    } else {
        v2 = *(uint8_t *)v1;
    }
    this->f0x28_8 = v2;
    return v2;
}

uint64_t class_1465b7290::sub_144216df0()
{
    struct class_146641500 *v1;
    uint64_t v2;

    v1 = (struct class_146641500 *)this->f0x8_64;
    if (v1->f0x1a_8 != 1) {
        return (uint64_t)v1;
    }
    v2 = this->f0x20_64;
    if (__builtin_expect(!!(((v2 != 0) & (this->f0x18_64 != 0)) != 1), 1)) {
        v1 = NULL;
    } else {
        v1 = (struct class_146641500 *)((v2 & 0xffffffffffffff00) | *(uint8_t *)v2);
    }
    this->f0x28_8 = (uint8_t)(uint64_t)v1;
    return (uint64_t)v1;
}

void class_1465b7290::sub_144216e50()
{
    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)this)) + 24)), 7); return;
}
