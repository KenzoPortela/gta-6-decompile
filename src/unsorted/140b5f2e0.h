#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b5f420_32 s_14007cb10_16

struct s_140b5f2e0_32 {
    uint8_t _pad_0x0[1];
    uint32_t f0x1_32;
    uint8_t _pad_0x5[139];
    uint32_t f0x90_32;
    union { uint32_t f0x94_32; float f0x94_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b5f2e0_32) == 152, "");
struct s_140b5f410_0 {
    uint8_t _pad_0x0[635];
    uint8_t f0x27b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b5f410_0) == 636, "");

struct class_146627bd0;
struct s_140b5f410_0;
#define s_144fd4020_0 class_146627d10
struct class_146627d10;

int32_t sub_140b5f400(struct s_144fd4020_0 *a1);
int32_t sub_140b5f410(struct s_140b5f410_0 *a1);
int8_t sub_140b5f420(uint32_t a1, void *a2);

#ifdef __cplusplus
}
#endif
