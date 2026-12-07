#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1429940f0_0 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[14];
    uint64_t f0x42_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1429940f0_0) == 74, "");

struct s_1429940f0_0;

struct s_1429940f0_0 *sub_1429940b0(void);
void sub_1429940e0(uint64_t a1, struct s_1429940f0_0 *a2);
struct s_1429940f0_0 *sub_1429940f0(struct s_1429940f0_0 *a1);

#ifdef __cplusplus
}
#endif
