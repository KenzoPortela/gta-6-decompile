#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411c6700_32 s_1401338a0_32
#define s_1411c6790_32 s_140002320_36
#define s_1411c6790_33 s_140002320_36

struct s_1411c6790_0 {
    uint8_t _pad_0x0[68];
    uint32_t f0x44_32;
    uint8_t _pad_0x48[100];
    uint32_t f0xac_32;
    uint8_t _pad_0xb0[148];
    uint32_t f0x144_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c6790_0) == 328, "");

struct s_1411c6790_0;

void *sub_1411c6700(uint64_t a1);
int32_t sub_1411c6790(struct s_1411c6790_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
