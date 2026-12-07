#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143c18eb0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c18eb0_0) == 20, "");
struct s_143c18eb0_32 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[28];
            uint64_t f0x30_64;
            uint32_t f0x38_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c18eb0_32) == 60, "");

struct s_143c18eb0_0;

uint64_t sub_143c18eb0(struct s_143c18eb0_0 *a1);

#ifdef __cplusplus
}
#endif
