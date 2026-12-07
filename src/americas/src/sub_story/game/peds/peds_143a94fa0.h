#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143a94fe0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[16];
    uint64_t f0x24_64;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a94fe0_0) == 48, "");

struct s_143a94fe0_0;

struct s_143a94fe0_0 *sub_143a94fa0(void);
void sub_143a94fd0(uint64_t a1, struct s_143a94fe0_0 *a2);
struct s_143a94fe0_0 *sub_143a94fe0(struct s_143a94fe0_0 *a1);

#ifdef __cplusplus
}
#endif
