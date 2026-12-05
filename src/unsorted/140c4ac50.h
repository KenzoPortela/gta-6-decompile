#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140c4ac60_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[28];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c4ac60_0) == 56, "");

struct s_140c4ac60_0;

void sub_140c4ac50(uint64_t a1, struct s_140c4ac60_0 *a2);
struct s_140c4ac60_0 *sub_140c4ac60(struct s_140c4ac60_0 *a1);

#ifdef __cplusplus
}
#endif
