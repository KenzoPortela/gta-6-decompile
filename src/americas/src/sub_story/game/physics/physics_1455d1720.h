#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1455d1720_0 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[32];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[28];
    uint32_t f0xd4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455d1720_0) == 216, "");

struct s_1455d1720_0;

int32_t sub_1455d1720(struct s_1455d1720_0 *a1, void *a2, void *a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
