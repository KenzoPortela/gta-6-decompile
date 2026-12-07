#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401ce460_0 s_1400ebd90_0
#define s_1401ce460_32 s_1400ebd90_33

struct s_1401ce460_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint8_t _pad_0x14[12];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401ce460_33) == 56, "");
struct s_1401ce460_34 {
    uint8_t _pad_0x0[56];
    uint16_t f0x38_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401ce460_34) == 58, "");

struct s_1400ebd90_0;

void sub_1401ce460(struct s_1401ce460_0 *a1, uint32_t a2, int32_t a3, void *a4, uint64_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint32_t a10, uint8_t a11);

#ifdef __cplusplus
}
#endif
