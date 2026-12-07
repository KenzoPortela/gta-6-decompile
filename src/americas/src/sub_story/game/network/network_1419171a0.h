#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419171a0_2 s_140073f60_0

struct s_1419171a0_32 {
    uint8_t _pad_0x0[324];
    uint8_t f0x144_8;
    uint8_t _pad_0x145[11];
    uint32_t f0x150_32;
    uint8_t _pad_0x154[12];
    uint8_t f0x160_8;
    uint8_t _pad_0x161[33];
    uint8_t f0x182_8;
    uint8_t _pad_0x183[37];
    uint8_t f0x1a8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419171a0_32) == 425, "");

struct s_140073f60_0;

int32_t sub_1419171a0(void *a1, uint64_t a2, struct s_1419171a0_2 *a3, void *a4, uint64_t a5);
int32_t sub_1419172e0(uint16_t a1, void *a2, void *a3, uint8_t a4, uint64_t a5, uint8_t a6, uint32_t a7, uint8_t a8, uint8_t a9, uint8_t a10, uint8_t a11, uint8_t a12, uint8_t a13, uint64_t a14);

#ifdef __cplusplus
}
#endif
