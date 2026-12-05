#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140be1430_0 {
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint32_t f0x2_32;
            uint8_t _pad_0x6[2];
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint8_t _pad_0x18[8];
            uint64_t f0x20_64;
            uint8_t _pad_0x28[16];
            uint8_t f0x38_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[21];
            uint64_t f0x15_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140be1430_0) == 57, "");

struct s_140be1430_0;

struct s_140be1430_0 *sub_140be1430(struct s_140be1430_0 *a1);

#ifdef __cplusplus
}
#endif
