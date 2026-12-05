#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411dd820_0 s_1403fb050_0

struct s_1405ea970_32 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[130];
    uint32_t f0x84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ea970_32) == 136, "");

struct s_1403fb050_0;

int32_t sub_1405ea970(struct s_1411dd820_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8);

#ifdef __cplusplus
}
#endif
