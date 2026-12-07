#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1405c78d0_0 s_1400cb5a0_34
#define s_1405c78d0_34 s_1401f7500_95
#define s_1405c78d0_35 s_1401f7500_95
#define s_1400d0320_0 s_140095710_0

struct s_1405c78d0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c78d0_32) == 40, "");
struct s_1405c78d0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[1992];
    uint32_t f0x7d0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c78d0_33) == 2004, "");
#define s_1405c78d0_1 class_1462e6510

struct s_140095710_0;
struct s_1400cb5a0_34;
#define s_1405c78d0_1 class_1462e6510
struct class_1462e6510;

void sub_1405c78d0(struct s_1405c78d0_0 *a1, struct s_1405c78d0_1 *a2, struct s_1400d0320_0 *a3);
void *sub_1405c79a0(void *a1);
void *sub_1405c79b0(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
