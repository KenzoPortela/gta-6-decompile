#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14362f620_32 s_14228ad30_1
#define s_14362f620_33 s_14228ad30_1

struct s_14362f620_2 {
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
    uint16_t f0x178_16;
    uint8_t _pad_0x17a[6];
    uint32_t f0x180_32;
    uint8_t f0x184_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14362f620_2) == 389, "");

struct s_14362f620_2;

void *sub_14362f620(void *a1, uint64_t a2, struct s_14362f620_2 *a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
