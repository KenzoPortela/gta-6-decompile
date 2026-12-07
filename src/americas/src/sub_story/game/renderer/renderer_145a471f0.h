#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145a471f0_0 {
    uint32_t f0x0_32;
    uint16_t f0x4_16;
    uint8_t _pad_0x6[2];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a471f0_0) == 32, "");

struct s_145a471f0_0;

void sub_145a471f0(struct s_145a471f0_0 *a1);
uint64_t sub_145a47260(void);

#ifdef __cplusplus
}
#endif
