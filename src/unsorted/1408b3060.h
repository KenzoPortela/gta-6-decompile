#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408b3060_1 s_1400016d0_33
#define s_1408b3060_33 s_1400eedf0_33

struct s_1408b3060_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint8_t f0x18_8;
            uint8_t _pad_0x19[3];
            uint32_t f0x1c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408b3060_0) == 32, "");
struct s_1408b3060_32 {
    uint8_t _pad_0x0[4584];
    uint64_t f0x11e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408b3060_32) == 4592, "");

struct s_1408b3060_0;
struct s_1400016d0_33;

struct s_1408b3060_0 *sub_1408b3060(struct s_1408b3060_0 *a1, struct s_1408b3060_1 *a2, void *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
