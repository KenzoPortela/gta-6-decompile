#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14540f4b0_0 s_1400016d0_33
#define s_14540f4b0_33 s_1400682f0_33

struct s_14540f4b0_34 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14540f4b0_34) == 60, "");
#define s_14540f4b0_32 class_1463e5de0

struct s_1400016d0_33;

void sub_14540f4b0(struct s_14540f4b0_0 *a1);

#ifdef __cplusplus
}
#endif
