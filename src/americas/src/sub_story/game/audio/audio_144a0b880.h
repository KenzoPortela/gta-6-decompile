#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144a0b880_0 s_1400016d0_33
#define s_144a0b880_34 s_1419d00d0_34

struct s_144a0b880_33 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[392];
    uint32_t f0x1c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a0b880_33) == 452, "");
#define s_144a0b880_32 class_1463e5de0

struct s_1400016d0_33;

void sub_144a0b880(struct s_144a0b880_0 *a1);
void sub_144a0b9b0(void *a1);
void sub_144a0b9c0(void *a1);

#ifdef __cplusplus
}
#endif
