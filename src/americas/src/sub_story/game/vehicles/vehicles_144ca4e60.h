#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144ca4eb0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ca4eb0_0) == 52, "");

struct s_144ca4eb0_0;

struct s_144ca4eb0_0 *sub_144ca4e60(void);
void sub_144ca4e90(uint64_t a1, struct s_144ca4eb0_0 *a2);
void sub_144ca4ea0(uint64_t a1, void *a2);
struct s_144ca4eb0_0 *sub_144ca4eb0(struct s_144ca4eb0_0 *a1);

#ifdef __cplusplus
}
#endif
