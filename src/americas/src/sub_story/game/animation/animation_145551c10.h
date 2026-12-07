#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145551c10_34 s_1406edf20_0
#define s_145551c10_32 s_1400262f0_0

struct s_145551c10_33 {
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145551c10_33) == 48, "");
struct s_145551c10_35 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145551c10_35) == 80, "");
#define s_145551c10_0 class_146335820

#define s_145551c10_0 class_146335820
struct class_146335820;

void sub_145551c10(struct s_145551c10_0 *a1);

#ifdef __cplusplus
}
#endif
