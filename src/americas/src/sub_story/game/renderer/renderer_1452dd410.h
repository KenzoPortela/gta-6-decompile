#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452dd410_32 s_14001b020_1
#define s_1452dd410_34 s_1400019e0_34

struct s_1452dd410_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452dd410_0) == 49, "");
struct s_1452dd410_33 {
    uint8_t _pad_0x0[312];
    uint8_t f0x138_8;
    uint8_t _pad_0x139[551];
    uint32_t f0x360_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452dd410_33) == 868, "");

struct s_1452dd410_0;

int32_t sub_1452dd410(struct s_1452dd410_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
