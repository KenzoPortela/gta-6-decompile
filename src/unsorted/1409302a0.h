#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1409302a0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint8_t _pad_0x2[6];
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[12];
            uint8_t f0x14_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409302a0_0) == 32, "");

struct s_1409302a0_0;

extern const uint8_t g_1466a2838[];

void sub_1409302a0(struct s_1409302a0_0 *a1);

#ifdef __cplusplus
}
#endif
