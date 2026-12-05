#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140bbc000_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint16_t f0x8_16;
            uint16_t f0xa_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bbc000_0) == 12, "");

struct s_140bbc000_0;

extern uint8_t g_1468432c0[];
extern uint64_t g_147134ed0;

void sub_140bbbfe0(void);
void sub_140bbc000(struct s_140bbc000_0 *a1);

#ifdef __cplusplus
}
#endif
