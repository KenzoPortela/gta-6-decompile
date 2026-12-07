#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401655b0_34 s_14004a9e0_33

struct s_1401655b0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401655b0_32) == 24, "");
struct s_1401655b0_33 {
    uint8_t _pad_0x0[1824];
    uint32_t f0x720_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401655b0_33) == 1828, "");
#define s_1401655b0_0 class_146629a40

#define s_1401655b0_0 class_146629a40
struct class_146629a40;

void sub_1401655b0(struct s_1401655b0_0 *a1);

#ifdef __cplusplus
}
#endif
