#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c65b10_33 s_1407947a0_34

struct s_140c65b10_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[92];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c65b10_32) == 160, "");

struct class_1462e6510;

void class_1462e6510__vf86(struct class_1462e6510 *self, void *a2, void *a3, int32_t a4, uint64_t a5, uint64_t a6, uint64_t a7);
void class_1462e68f0__vf86(uint64_t a1, void *a2, void *a3, int32_t a4, uint64_t a5, uint64_t a6, uint64_t a7);

#ifdef __cplusplus
}
#endif
