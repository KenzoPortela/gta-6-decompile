#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145c136d0_32 s_140001550_32
#define s_145c136d0_33 s_140054df0_33

struct s_145c137b0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[48];
            uint64_t f0x30_64;
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint32_t f0x40_32;
            uint8_t f0x44_8;
            uint8_t _pad_0x45[3];
            uint64_t f0x48_64;
            uint8_t f0x50_8;
            uint8_t _pad_0x51[3];
            uint32_t f0x54_32;
            uint8_t f0x58_8;
            uint8_t _pad_0x59[3];
            uint64_t f0x5c_64;
            uint8_t f0x64_8;
            uint8_t _pad_0x65[3];
            uint64_t f0x68_64;
            uint32_t f0x70_32;
            uint64_t f0x74_64;
            uint8_t _pad_0x7c[4];
            uint32_t f0x80_32;
            uint8_t _pad_0x84[76];
            uint32_t f0xd0_32;
            uint8_t _pad_0xd4[16];
            uint32_t f0xe4_32;
            uint8_t _pad_0xe8[40];
            uint32_t f0x110_32;
            uint8_t _pad_0x114[16];
            uint32_t f0x124_32;
            uint32_t f0x128_32;
            uint16_t f0x12c_16;
            uint8_t f0x12e_8;
            uint8_t f0x12f_8;
            uint8_t _pad_0x130[42];
            uint8_t f0x15a_8;
            uint16_t f0x15b_16;
            uint8_t _pad_0x15d[1];
            uint8_t f0x15e_8;
            uint8_t f0x15f_8;
            uint8_t f0x160_8;
            uint8_t _pad_0x161[3];
            uint32_t f0x164_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[351];
            uint16_t f0x15f_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145c137b0_32) == 360, "");

extern const v256_t g_14616e640;
extern uint32_t g_146ade5bc;

void sub_145c13630(void);
void sub_145c13660(void);
void sub_145c136d0(void);
void sub_145c137b0(uint32_t a1);
void sub_145c13de0(uint32_t a1);

#ifdef __cplusplus
}
#endif
