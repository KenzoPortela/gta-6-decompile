#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1406ee160_32 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[62];
    uint16_t f0x48_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406ee160_32) == 74, "");

int32_t sub_1406ee160(void *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
