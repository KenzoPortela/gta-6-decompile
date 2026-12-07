#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1429edd80_0 {
    uint8_t _pad_0x0[5600];
    uint32_t f0x15e0_32;
    uint8_t _pad_0x15e4[4];
    uint32_t f0x15e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1429edd80_0) == 5612, "");
struct s_1429edd80_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint8_t _pad_0x38[24];
            uint32_t f0x50_32;
            uint32_t f0x54_32;
            uint32_t f0x58_32;
            uint32_t f0x5c_32;
            uint32_t f0x60_32;
            uint8_t _pad_0x64[4];
            uint16_t f0x68_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[96];
            uint64_t f0x60_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1429edd80_1) == 106, "");

struct s_1429edd80_0;
struct s_1429edd80_1;

void sub_1429edd80(struct s_1429edd80_0 *a1, struct s_1429edd80_1 *a2);

#ifdef __cplusplus
}
#endif
