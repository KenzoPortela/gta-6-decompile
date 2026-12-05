#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140869ba0_33 s_1401a1ca0_37
#define s_140869ba0_35 s_14035f150_32
#define s_140869ba0_36 s_1402a4170_0

struct s_140869ba0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[7];
    uint8_t f0xf_8;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140869ba0_32) == 42, "");
struct s_140869ba0_34 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140869ba0_34) == 24, "");
#define s_140869ba0_0 class_1461da120
#define s_140869da0_0 class_1461da120

struct class_1461da120;

void sub_140869ba0(struct class_1461da120 *a1);
void sub_140869da0(struct class_1461da120 *a1);
int8_t sub_140869de0(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
