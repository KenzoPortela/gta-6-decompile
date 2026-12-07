#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142be88a0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[88];
            uint64_t f0x60_64;
            uint8_t _pad_0x68[88];
            uint8_t f0xc0_8;
            uint8_t _pad_0xc1[35];
            uint32_t f0xe4_32;
            uint8_t _pad_0xe8[56];
            uint32_t f0x120_32;
            uint16_t f0x124_16;
            uint8_t _pad_0x126[2];
            uint32_t f0x128_32;
            uint16_t f0x12c_16;
            uint8_t _pad_0x12e[34];
            uint8_t f0x150_8;
            uint8_t _pad_0x151[35];
            uint64_t f0x174_64;
            uint8_t f0x17c_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[7];
            uint64_t f0x7_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142be88a0_0) == 381, "");

struct s_142be88a0_0;

extern const v256_t g_146166640;
extern const v256_t g_146166660;
extern const v256_t g_146166680;

struct s_142be88a0_0 *sub_142be8860(void);
void sub_142be8890(uint64_t a1, struct s_142be88a0_0 *a2);
struct s_142be88a0_0 *sub_142be88a0(struct s_142be88a0_0 *a1);

#ifdef __cplusplus
}
#endif
