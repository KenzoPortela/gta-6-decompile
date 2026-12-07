#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143bdd340_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint64_t f0x28_64;
            uint8_t f0x30_8;
            uint8_t f0x31_8;
            uint8_t f0x32_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[47];
            uint32_t f0x2f_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143bdd340_32) == 51, "");

extern uint32_t g_14929d718;
extern uint8_t g_1498d4b40[];

int32_t sub_143bdd340(void *a1);

#ifdef __cplusplus
}
#endif
