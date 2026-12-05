#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140746d90_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint16_t f0x4_16;
            uint8_t _pad_0x6[6];
            uint16_t f0xc_16;
            uint8_t _pad_0xe[2];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint16_t f0x1c_16;
            uint8_t f0x1e_8;
            uint8_t _pad_0x1f[41];
            uint32_t f0x48_32;
            uint32_t f0x4c_32;
            uint8_t _pad_0x50[96];
            uint64_t f0xb0_64;
            uint8_t _pad_0xb8[4];
            uint64_t f0xbc_64;
            uint8_t _pad_0xc4[40];
            uint64_t f0xec_64;
            uint8_t f0xf4_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[72];
            uint64_t f0x48_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140746d90_0) == 245, "");
struct s_140746d90_1 {
    uint32_t f0x0_32;
    uint16_t f0x4_16;
    uint8_t _pad_0x6[2];
    uint32_t f0x8_32;
    uint16_t f0xc_16;
    uint8_t _pad_0xe[2];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint16_t f0x1c_16;
    uint8_t f0x1e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140746d90_1) == 31, "");

struct s_140746d90_0;
struct s_140746d90_1;

struct s_140746d90_0 *sub_140746d90(struct s_140746d90_0 *a1, struct s_140746d90_1 *a2);

#ifdef __cplusplus
}
#endif
