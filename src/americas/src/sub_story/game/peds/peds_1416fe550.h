#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1416fe550_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[84];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fe550_32) == 96, "");

uint64_t sub_1416fe550(void *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
