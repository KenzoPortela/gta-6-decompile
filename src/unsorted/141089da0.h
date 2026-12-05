#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141089de0_0 s_141089da0_0

struct s_141089da0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint16_t f0x8_16;
            uint16_t f0xa_16;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141089da0_0) == 24, "");
struct s_141089de0_32 {
    uint8_t _pad_0x0[2576];
    uint64_t f0xa10_64;
    uint32_t f0xa18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141089de0_32) == 2588, "");

struct s_141089da0_0;
struct s_141089da0_0;

void sub_141089da0(struct s_141089da0_0 *a1);
void sub_141089de0(struct s_141089de0_0 *a1);

#ifdef __cplusplus
}
#endif
