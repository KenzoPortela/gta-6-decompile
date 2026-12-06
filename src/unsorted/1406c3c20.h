#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1406c3c20_32 {
    uint8_t _pad_0x0[848];
    uint64_t f0x350_64;
    uint64_t f0x358_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406c3c20_32) == 864, "");
struct s_1406c3c20_33 {
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406c3c20_33) == 432, "");

uint64_t sub_1406c3c20(uint32_t a1);

#ifdef __cplusplus
}
#endif
