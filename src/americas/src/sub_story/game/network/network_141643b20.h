#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141643b20_0 s_1409df1a0_33
#define s_141643b20_32 s_14000b0e0_35
#define s_141643c10_32 s_140001550_32
#define s_141643c10_33 s_140003a10_33
#define s_141643c10_34 s_140003fc0_33

struct s_141643c10_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint64_t f0x20_64;
            uint8_t f0x28_8;
            uint8_t _pad_0x29[3];
            uint64_t f0x2c_64;
            uint32_t f0x34_32;
            uint8_t _pad_0x38[8];
            uint64_t f0x40_64;
            uint32_t f0x48_32;
            uint16_t f0x4c_16;
            uint8_t _pad_0x4e[82];
            uint64_t f0xa0_64;
            uint8_t _pad_0xa8[3];
            uint16_t f0xab_16;
            uint8_t _pad_0xad[3];
            uint32_t f0xb0_32;
            uint8_t _pad_0xb4[4];
            uint64_t f0xb8_64;
            uint32_t f0xc0_32;
            uint8_t _pad_0xc4[4];
            uint64_t f0xc8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint32_t f0x28_32;
            uint8_t _pad1_0x2c[123];
            uint32_t f0xa7_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141643c10_0) == 208, "");

struct s_1409df1a0_33;
struct s_141643c10_0;

int8_t sub_141643b20(struct s_141643b20_0 *a1);
struct s_141643c10_0 *sub_141643c10(struct s_141643c10_0 *a1);

#ifdef __cplusplus
}
#endif
