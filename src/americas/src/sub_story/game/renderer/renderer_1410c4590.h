#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1410c4590_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[164];
            uint64_t f0xb0_64;
            uint64_t f0xb8_64;
            uint64_t f0xc0_64;
            uint8_t _pad_0xc8[6];
            uint8_t f0xce_8;
            uint8_t _pad_0xcf[1];
            uint32_t f0xd0_32;
            uint64_t f0xd4_64;
            uint32_t f0xdc_32;
            uint32_t f0xe0_32;
            uint32_t f0xe4_32;
            uint8_t _pad_0xe8[180];
            uint8_t f0x19c_8;
            uint8_t _pad_0x19d[3];
            uint64_t f0x1a0_64;
            uint64_t f0x1a8_64;
            uint8_t _pad_0x1b0[16];
            uint32_t f0x1c0_32;
            uint8_t _pad_0x1c4[132];
            uint32_t f0x248_32;
            uint64_t f0x24c_64;
            uint32_t f0x254_32;
            uint8_t _pad_0x258[21340];
            uint32_t f0x55b4_32;
            uint8_t _pad_0x55b8[152];
            uint64_t f0x5650_64;
            uint8_t _pad_0x5658[3592];
            uint32_t f0x6460_32;
            uint8_t _pad_0x6464[76];
            uint32_t f0x64b0_32;
            uint8_t _pad_0x64b4[140];
            uint32_t f0x6540_32;
            uint8_t _pad_0x6544[12];
            uint32_t f0x6550_32;
            uint8_t _pad_0x6554[128];
            uint32_t f0x65d4_32;
            uint8_t _pad_0x65d8[2104];
            uint32_t f0x6e10_32;
            uint8_t _pad_0x6e14[236];
            uint64_t f0x6f00_64;
            uint32_t f0x6f08_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[197];
            uint64_t f0xc5_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410c4590_0) == 28428, "");

struct s_1410c4590_0;

int32_t sub_1410c4590(struct s_1410c4590_0 *a1);

#ifdef __cplusplus
}
#endif
