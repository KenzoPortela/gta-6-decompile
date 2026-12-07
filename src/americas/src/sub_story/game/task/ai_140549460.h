#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140549460_0 {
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
            uint8_t _pad_0xcf[57];
            uint32_t f0x108_32;
            uint8_t _pad_0x10c[36];
            uint16_t f0x130_16;
            uint8_t _pad_0x132[1226];
            uint64_t f0x5fc_64;
            uint16_t f0x604_16;
            uint8_t f0x606_8;
            uint8_t _pad_0x607[1];
            uint64_t f0x608_64;
            uint8_t _pad_0x610[5];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[197];
            uint64_t f0xc5_64;
            uint8_t _pad1_0xcd[1344];
            uint64_t f0x60d_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140549460_0) == 1557, "");

struct s_140549460_0;

void *sub_140549460(struct s_140549460_0 *a1);

#ifdef __cplusplus
}
#endif
