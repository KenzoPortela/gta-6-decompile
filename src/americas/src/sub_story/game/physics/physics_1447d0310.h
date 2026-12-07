#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1447d0310_32 s_14017e820_0
#define s_1447d06a0_1 s_14017e820_0
#define s_1447d0310_33 s_14152c210_34
#define s_1447d0310_34 s_14152c210_34
#define s_1447d06a0_32 s_1409f8970_34

struct s_1447d06a0_0 {
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[4];
    uint32_t f0xdc_32;
    uint16_t f0xe0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1447d06a0_0) == 226, "");
#define s_1447d0310_0 class_14667b160

#define s_1447d0310_0 class_14667b160
struct class_14667b160;
struct s_1447d06a0_0;
struct s_14017e820_0;

int32_t sub_1447d0310(struct s_1447d0310_0 *a1, uint32_t a2, uint32_t a3);
void sub_1447d06a0(struct s_1447d06a0_0 *a1, struct s_1447d06a0_1 *a2);

#ifdef __cplusplus
}
#endif
