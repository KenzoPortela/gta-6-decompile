#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142b42d30_0 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[2];
    uint64_t f0x4_64;
    uint8_t f0xc_8;
    uint8_t _pad_0xd[3];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b42d30_0) == 20, "");

struct s_142b42d30_0;

struct s_142b42d30_0 *sub_142b42cf0(void);
void sub_142b42d20(uint64_t a1, struct s_142b42d30_0 *a2);
struct s_142b42d30_0 *sub_142b42d30(struct s_142b42d30_0 *a1);

#ifdef __cplusplus
}
#endif
