#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140a90200_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4];
            uint16_t f0x4_16;
            uint8_t _pad_0x6[10];
            uint32_t f0x10_32;
            uint16_t f0x14_16;
            uint16_t f0x16_16;
            uint16_t f0x18_16;
            uint16_t f0x1a_16;
            uint8_t _pad_0x1c[8];
            uint16_t f0x24_16;
            uint8_t _pad_0x26[10];
            uint32_t f0x30_32;
            uint16_t f0x34_16;
            uint16_t f0x36_16;
            uint16_t f0x38_16;
            uint16_t f0x3a_16;
            uint8_t _pad_0x3c[8];
            uint16_t f0x44_16;
            uint8_t _pad_0x46[10];
            uint32_t f0x50_32;
            uint16_t f0x54_16;
            uint16_t f0x56_16;
            uint16_t f0x58_16;
            uint16_t f0x5a_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint32_t f0x4_32;
            uint8_t _pad1_0x8[12];
            uint32_t f0x14_32;
            uint8_t _pad1_0x18[12];
            uint32_t f0x24_32;
            uint8_t _pad1_0x28[12];
            uint32_t f0x34_32;
            uint8_t _pad1_0x38[12];
            uint32_t f0x44_32;
            uint8_t _pad1_0x48[12];
            uint32_t f0x54_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a90200_32) == 92, "");

int16_t sub_140a90200(void);

#ifdef __cplusplus
}
#endif
