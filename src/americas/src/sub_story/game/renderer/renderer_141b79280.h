#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141b79280_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint16_t f0x10_16;
            uint8_t f0x12_8;
            uint8_t _pad_0x13[2047];
            uint16_t f0x812_16;
            uint8_t f0x814_8;
            uint8_t _pad_0x815[1023];
            uint8_t f0xc14_8;
            uint8_t f0xc15_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad1_0x10[3076];
            uint16_t f0xc14_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b79280_0) == 3094, "");
struct s_141b79280_1 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint16_t f0x10_16;
            uint8_t _pad_0x12[2048];
            uint16_t f0x812_16;
            uint8_t _pad_0x814[1024];
            uint8_t f0xc14_8;
            uint8_t f0xc15_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b79280_1) == 3094, "");

struct s_141b79280_0;
struct s_141b79280_1;

struct s_141b79280_0 *sub_141b79280(struct s_141b79280_0 *a1, struct s_141b79280_1 *a2);

#ifdef __cplusplus
}
#endif
