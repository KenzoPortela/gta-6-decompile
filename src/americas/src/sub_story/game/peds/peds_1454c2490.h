#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1454c2490_35 s_140dc3ea0_36

struct s_1454c2490_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454c2490_32) == 24, "");
struct s_1454c2490_34 {
    uint8_t _pad_0x0[400];
    uint64_t f0x190_64;
    uint64_t f0x198_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454c2490_34) == 416, "");
#define s_1454c2490_33 class_14638e0a0

__regs_t sub_1454c2490(void);

#ifdef __cplusplus
}
#endif
