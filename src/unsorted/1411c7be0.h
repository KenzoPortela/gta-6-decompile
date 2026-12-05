#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1411c7bf0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint64_t f0x28_64;
            uint8_t _pad_0x30[8];
            uint32_t f0x38_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[45];
            uint64_t f0x2d_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c7bf0_0) == 60, "");

struct s_1411c7bf0_0;

void sub_1411c7be0(uint64_t a1, struct s_1411c7bf0_0 *a2);
struct s_1411c7bf0_0 *sub_1411c7bf0(struct s_1411c7bf0_0 *a1);

#ifdef __cplusplus
}
#endif
