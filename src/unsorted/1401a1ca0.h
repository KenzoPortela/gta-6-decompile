#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401a1ca0_34 s_1401a1ac0_32
#define s_1401a1ca0_35 s_1401a1ac0_32

struct s_1401a1ca0_32 {
    uint8_t _pad_0x0[3055];
    uint8_t f0xbef_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401a1ca0_32) == 3056, "");
struct s_1401a1ca0_33 {
    uint8_t _pad_0x0[3054];
    uint8_t f0xbee_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401a1ca0_33) == 3055, "");
struct s_1401a1ca0_36 {
    uint8_t _pad_0x0[17];
    uint8_t f0x11_8;
    uint8_t _pad_0x12[10];
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t f0x24_8;
    uint8_t _pad_0x25[1];
    uint8_t f0x26_8;
    uint8_t _pad_0x27[65];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401a1ca0_36) == 112, "");
struct s_1401a1ca0_37 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401a1ca0_37) == 12, "");
#define s_1401a1ca0_0 class_1465ae1d0

struct class_1465ae1d0;

uint64_t sub_1401a1ca0(struct class_1465ae1d0 *a1);

#ifdef __cplusplus
}
#endif
