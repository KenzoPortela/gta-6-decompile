#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fcf220_33 s_14020bbd0_32

struct s_141fcf220_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fcf220_0) == 16, "");
struct s_141fcf220_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64;
            uint8_t _pad_0x20[16];
            uint64_t f0x30_64;
            uint8_t _pad_0x38[16];
            uint64_t f0x48_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[18];
            uint16_t f0x12_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fcf220_32) == 80, "");

struct s_141fcf220_0;

void sub_141fcf220(struct s_141fcf220_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
