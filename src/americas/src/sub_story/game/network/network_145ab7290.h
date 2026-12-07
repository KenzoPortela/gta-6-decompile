#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145ab7320_32 s_140006410_0
#define s_145ab73e0_32 s_140006410_0
#define s_145ab76b0_32 s_140006410_0
#define s_145ab77e0_0 s_140006410_0
#define s_145ab76b0_0 s_145ab73e0_0

struct s_145ab73e0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[15];
    uint32_t f0x30_32;
    uint64_t f0x34_64;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint8_t f0x44_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ab73e0_0) == 69, "");
struct s_145ab73e0_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[8];
    uint8_t f0x1a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ab73e0_1) == 27, "");

struct class_1465a0700;
struct s_145ab73e0_1;
struct s_140006410_0;

int32_t sub_145ab73e0(struct class_1465a0700 *a1, struct s_145ab73e0_1 *a2, uint64_t a3);
void sub_145ab76b0(struct class_1465a0700 *a1, uint64_t a2, void *a3, uint8_t a4);
void sub_145ab7780(struct s_145ab77e0_0 *a1, void *a2, uint32_t a3, uint8_t a4);
void sub_145ab77e0(struct s_145ab77e0_0 *a1, uint8_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
