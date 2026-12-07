#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142ae52c0_0 {
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint16_t f0x38_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ae52c0_0) == 58, "");

struct s_142ae52c0_0;

struct s_142ae52c0_0 *sub_142ae5280(void);
void sub_142ae52b0(uint64_t a1, struct s_142ae52c0_0 *a2);
struct s_142ae52c0_0 *sub_142ae52c0(struct s_142ae52c0_0 *a1);

#ifdef __cplusplus
}
#endif
