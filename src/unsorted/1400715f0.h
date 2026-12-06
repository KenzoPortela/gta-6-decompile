#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400715f0_1 s_140034e90_1
#define s_1400715f0_0 s_14005c400_0
#define s_1400715f0_32 s_14005c400_32

struct s_1400715f0_16 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint16_t f0x8_16;
            uint8_t _pad_0xa[2];
            uint16_t f0xc_16;
            uint8_t _pad_0xe[26];
            uint64_t f0x28_64;
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint64_t f0x38_64;
            uint8_t f0x40_8;
            uint8_t _pad_0x41[7];
            uint8_t f0x48_8;
            uint8_t _pad_0x49[7];
            uint32_t f0x50_32;
            uint8_t _pad_0x54[4];
            uint64_t f0x58_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400715f0_16) == 96, "");
struct s_1400715f0_33 {
    uint8_t _pad_0x0[10];
    uint8_t f0xa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400715f0_33) == 11, "");

struct s_14005c400_0;
struct s_140034e90_1;
struct s_1400715f0_16;

struct s_1400715f0_16 *sub_1400715f0(struct s_1400715f0_0 *a1, struct s_1400715f0_1 *a2, void *a3, uint8_t a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
