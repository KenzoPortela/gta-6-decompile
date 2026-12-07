#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1440c8fe0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[1512];
    uint32_t f0x5f8_32;
    uint32_t f0x5fc_32;
    uint64_t f0x600_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440c8fe0_0) == 1544, "");
#define s_1440c8fe0_1 class_1465a3d08
#define s_1440c8fe0_32 class_1465a3d08

struct class_1465a3d08;
struct s_1440c8fe0_0;

void sub_1440c8fe0(struct s_1440c8fe0_0 *a1, struct class_1465a3d08 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
