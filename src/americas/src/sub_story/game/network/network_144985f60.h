#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144985fa0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[352];
    uint32_t f0x188_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144985fa0_0) == 396, "");

struct s_144985fa0_0;

extern const v256_t g_146182ba0;

struct s_144985fa0_0 *sub_144985f60(void);
void sub_144985f90(uint64_t a1, struct s_144985fa0_0 *a2);
struct s_144985fa0_0 *sub_144985fa0(struct s_144985fa0_0 *a1);

#ifdef __cplusplus
}
#endif
