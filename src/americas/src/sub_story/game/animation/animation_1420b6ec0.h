#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1420b6ec0_32 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420b6ec0_32) == 104, "");
struct s_1420b6ec0_33 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420b6ec0_33) == 104, "");

extern uint64_t g_149a61fe8;
extern uint64_t g_149a61ff0;
extern uint64_t g_149a62000;
extern uint64_t g_149a62008;

void sub_1420b6ec0(void);

#ifdef __cplusplus
}
#endif
