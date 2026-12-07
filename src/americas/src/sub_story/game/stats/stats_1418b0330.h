#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418b0330_0 s_1409a15b0_0

struct s_1418b0330_32 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b0330_32) == 96, "");

struct s_1409a15b0_0;

uint64_t sub_1418b0330(struct s_1418b0330_0 *a1);

#ifdef __cplusplus
}
#endif
