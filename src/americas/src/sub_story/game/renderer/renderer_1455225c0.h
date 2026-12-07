#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455225c0_0 s_14074bad0_0

struct s_1455225c0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[220];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455225c0_32) == 232, "");
struct s_1455225c0_33 {
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint8_t _pad_0x90[48];
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    uint64_t f0xc8_64;
    uint8_t _pad_0xd0[16];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455225c0_33) == 232, "");

struct s_14074bad0_0;

void sub_1455225c0(struct s_1455225c0_0 *a1);

#ifdef __cplusplus
}
#endif
