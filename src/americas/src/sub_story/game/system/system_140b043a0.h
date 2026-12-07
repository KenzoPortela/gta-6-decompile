#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b043b0_33 s_140001340_33

struct s_140b043b0_32 {
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[18];
    uint8_t f0x42_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b043b0_32) == 67, "");
struct s_140b043b0_34 {
    uint8_t _pad_0x0[101];
    uint8_t f0x65_8;
    uint8_t _pad_0x66[6];
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b043b0_34) == 112, "");
struct s_140b044c0_32 {
    uint8_t _pad_0x0[178088];
    union { uint32_t f0x2b7a8_32; float f0x2b7a8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b044c0_32) == 178092, "");
#define s_140b043a0_0 class_1466d0f60
#define s_140b043b0_0 class_1466d0f60

struct class_1466d0f60;

void sub_140b043a0(struct class_1466d0f60 *a1);
void sub_140b043b0(struct class_1466d0f60 *a1);
uint64_t sub_140b044c0(float a1);

#ifdef __cplusplus
}
#endif
