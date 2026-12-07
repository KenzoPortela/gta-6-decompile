#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14172a0b0_0 s_140151590_0

struct s_14172a210_0 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[24];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[3104];
    uint64_t f0xc70_64;
    uint8_t _pad_0xc78[2];
    uint16_t f0xc7a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14172a210_0) == 3196, "");
#define s_14172a0b0_32 class_146628a10

struct s_140151590_0;
struct s_14172a210_0;

uint64_t sub_14172a0b0(struct s_14172a0b0_0 *a1, uint32_t a2, struct s_14172a210_0 *a3);
void sub_14172a210(struct s_14172a210_0 *a1);

#ifdef __cplusplus
}
#endif
