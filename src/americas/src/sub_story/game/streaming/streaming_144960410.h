#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144960410_16 s_1400ef050_32
#define s_144960410_33 s_1400ef050_32
#define s_144960510_0 s_140095400_0

struct s_144960410_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144960410_0) == 16, "");
struct s_144960410_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[52];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144960410_32) == 72, "");

struct s_144960410_0;
struct s_140095400_0;

void sub_144960410(struct s_144960410_0 *a1, void *a2);
void *sub_144960510(struct s_144960510_0 *a1);

#ifdef __cplusplus
}
#endif
