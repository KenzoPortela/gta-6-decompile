#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143c12b10_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c12b10_0) == 20, "");
struct s_143c12b10_32 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint8_t f0x8_8;
            uint8_t _pad_0x9[7];
            uint8_t f0x10_8;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c12b10_32) == 17, "");

struct s_143c12b10_0;

uint64_t sub_143c12b10(struct s_143c12b10_0 *a1);

#ifdef __cplusplus
}
#endif
