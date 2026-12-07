#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f6c860_32 s_1400016d0_33
#define s_143d5c620_0 s_1406ca770_0

struct s_140f6c860_33 {
    uint8_t _pad_0x0[4224];
    uint64_t f0x1080_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6c860_33) == 4232, "");

struct s_1406ca770_0;

uint64_t sub_140f6c860(struct s_143d5c620_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
