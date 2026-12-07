#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141b85410_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[124];
            uint32_t f0x7c_32;
            uint64_t f0x80_64;
            uint8_t _pad_0x88[10384];
            uint8_t f0x2918_8;
            uint8_t _pad_0x2919[7];
            uint64_t f0x2920_64;
            uint16_t f0x2928_16;
            uint16_t f0x292a_16;
            uint8_t _pad_0x292c[4];
            uint32_t f0x2930_32;
            uint32_t f0x2934_32;
            uint64_t f0x2938_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[10536];
            uint32_t f0x2928_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b85410_0) == 10560, "");

struct s_141b85410_0;

void sub_141b85410(struct s_141b85410_0 *a1);

#ifdef __cplusplus
}
#endif
