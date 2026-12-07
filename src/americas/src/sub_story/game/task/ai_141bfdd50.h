#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141bfdd50_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[12];
            uint32_t f0xc_32;
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint16_t f0x20_16;
            uint16_t f0x22_16;
            uint8_t _pad_0x24[1];
            uint8_t f0x25_8;
            uint8_t _pad_0x26[14];
            uint64_t f0x34_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bfdd50_0) == 60, "");

struct s_141bfdd50_0;
struct s_141c28360_1;

void sub_141bfdd50(struct s_141bfdd50_0 *a1, uint64_t a2, struct s_141c28360_1 *a3);

#ifdef __cplusplus
}
#endif
