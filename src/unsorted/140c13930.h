#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140c13940_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[44];
    uint16_t f0x30_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c13940_0) == 50, "");

struct s_140c13940_0;

void sub_140c13930(uint64_t a1, struct s_140c13940_0 *a2);
struct s_140c13940_0 *sub_140c13940(struct s_140c13940_0 *a1);

#ifdef __cplusplus
}
#endif
