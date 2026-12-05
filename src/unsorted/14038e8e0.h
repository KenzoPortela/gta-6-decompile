#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14038e8e0_3 s_140006c10_32
#define s_14038e8e0_32 s_1400f68b0_32
#define s_14038e8e0_33 s_140072420_39
#define s_14038e8e0_35 s_14001b020_1

struct s_14038e8e0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[10];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[8952];
    uint8_t f0x2320_8;
    uint8_t _pad_0x2321[2471];
    uint64_t f0x2cc8_64;
    uint64_t f0x2cd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038e8e0_0) == 11480, "");
#define s_14038e8e0_34 class_1462e6510

struct s_14038e8e0_0;
struct s_140006c10_32;

void sub_14038e8e0(struct s_14038e8e0_0 *a1, void *a2, uint32_t a3, struct s_14038e8e0_3 *a4, uint64_t a5, uint8_t a6);

#ifdef __cplusplus
}
#endif
