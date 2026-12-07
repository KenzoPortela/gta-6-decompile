#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406c62b0_0 s_1406c5830_0

struct s_1406c62b0_32 {
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint8_t f0x4c_8;
    uint8_t _pad_0x4d[47];
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint64_t f0x88_64;
    uint8_t _pad_0x90[6];
    uint8_t f0x96_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406c62b0_32) == 151, "");

struct s_1406c5830_0;

int8_t sub_1406c62b0(struct s_1406c62b0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
