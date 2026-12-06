#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1400785d0_1 {
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint8_t _pad_0x2[14];
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint32_t f0x20_32;
            uint8_t _pad_0x24[15];
            uint8_t f0x33_8;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400785d0_1) == 52, "");

struct class_1465f4fc0;
struct s_1400785d0_1;

int32_t class_1465f4fc0__vf4(struct class_1465f4fc0 *self, struct s_1400785d0_1 *a2);

#ifdef __cplusplus
}
#endif
