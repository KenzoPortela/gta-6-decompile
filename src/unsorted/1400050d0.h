#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1400050d0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[2360];
            uint32_t f0x938_32;
            uint32_t f0x93c_32;
            uint64_t f0x940_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[2360];
            uint64_t f0x938_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400050d0_0) == 2376, "");
struct s_1400050d0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[1128];
    uint64_t f0x470_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400050d0_32) == 1144, "");

struct s_1400050d0_0;

void sub_1400050d0(struct s_1400050d0_0 *a1);

#ifdef __cplusplus
}
#endif
