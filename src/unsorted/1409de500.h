#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1409de520_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[14584];
            uint64_t f0x38f8_64;
            uint16_t f0x3900_16;
            uint8_t _pad_0x3902[2];
            uint16_t f0x3904_16;
            uint8_t _pad_0x3906[98];
            uint64_t f0x3968_64;
            uint16_t f0x3970_16;
            uint8_t _pad_0x3972[2];
            uint16_t f0x3974_16;
            uint8_t _pad_0x3976[98];
            uint64_t f0x39d8_64;
            uint16_t f0x39e0_16;
            uint8_t _pad_0x39e2[2];
            uint16_t f0x39e4_16;
            uint8_t _pad_0x39e6[98];
            uint64_t f0x3a48_64;
            uint16_t f0x3a50_16;
            uint8_t _pad_0x3a52[2];
            uint16_t f0x3a54_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[14592];
            uint32_t f0x3900_32;
            uint8_t _pad1_0x3904[108];
            uint32_t f0x3970_32;
            uint8_t _pad1_0x3974[108];
            uint32_t f0x39e0_32;
            uint8_t _pad1_0x39e4[108];
            uint32_t f0x3a50_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409de520_0) == 14934, "");

struct class_146546b40;

int8_t sub_1409de500(void);

#ifdef __cplusplus
}
#endif
