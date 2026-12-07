#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141bef250_0 s_1400016d0_33
#define s_141bef250_1 s_1400016d0_33
#define s_141bef560_0 s_1400016d0_33
#define s_141bef250_33 s_140150ab0_32
#define s_141bef560_33 s_140003340_34
#define s_141bef560_34 s_1401457e0_35

struct s_141bef250_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[24];
            uint16_t f0x18_16;
            uint8_t _pad_0x1a[2];
            uint16_t f0x1c_16;
            uint8_t _pad_0x1e[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bef250_32) == 32, "");
struct s_141bef250_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[420];
    uint32_t f0x1bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bef250_34) == 448, "");
struct s_141bef250_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[416];
    uint32_t f0x1b8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bef250_35) == 444, "");
struct s_141bef560_32 {
    uint8_t _pad_0x0[21];
    uint8_t f0x15_8;
    uint8_t _pad_0x16[46];
    uint32_t f0x44_32;
    uint8_t _pad_0x48[16];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[320];
    uint32_t f0x19c_32;
    uint8_t _pad_0x1a0[24];
    uint64_t f0x1b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bef560_32) == 448, "");

struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;

void sub_141bef250(struct s_141bef250_0 *a1, struct s_141bef250_1 *a2, uint8_t a3);
void sub_141bef560(struct s_141bef560_0 *a1);

#ifdef __cplusplus
}
#endif
