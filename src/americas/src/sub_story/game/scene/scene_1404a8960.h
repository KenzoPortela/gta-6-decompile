#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140326b40_0 s_1400016d0_33

struct s_1404a8960_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4];
            uint32_t f0x4_32;
            uint8_t _pad_0x8[3840];
            uint32_t f0xf08_32;
            uint32_t f0xf0c_32;
            uint8_t _pad_0xf10[1236];
            uint32_t f0x13e4_32;
            uint32_t f0x13e8_32;
            uint8_t _pad_0x13ec[12];
            uint64_t f0x13f8_64;
            uint8_t _pad_0x1400[8];
            uint32_t f0x1408_32;
            uint8_t _pad_0x140c[8];
            uint8_t f0x1414_8;
            uint8_t _pad_0x1415[1];
            uint8_t f0x1416_8;
            uint8_t _pad_0x1417[2];
            uint8_t f0x1419_8;
            uint8_t f0x141a_8;
            uint8_t f0x141b_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[5142];
            uint16_t f0x1416_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a8960_0) == 5148, "");
struct s_1404a8960_32 {
    uint8_t _pad_0x0[12];
    uint8_t f0xc_8;
    uint8_t _pad_0xd[3];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a8960_32) == 20, "");

struct s_1400016d0_33;
struct s_1404a8960_0;

void sub_1404a8960(struct s_1404a8960_0 *a1, struct s_140326b40_0 *a2, uint8_t a3, uint8_t a4, uint8_t a5, uint8_t a6, uint8_t a7);

#ifdef __cplusplus
}
#endif
