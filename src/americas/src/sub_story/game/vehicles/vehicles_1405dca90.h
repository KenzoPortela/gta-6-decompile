#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1405dcb30_0 {
    uint8_t _pad_0x0[116];
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[8];
    uint8_t f0x88_8;
    uint8_t f0x89_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405dcb30_0) == 138, "");

struct s_1405dcb30_0;

int8_t sub_1405dca90(void);
void sub_1405dcaa0(void);
uint64_t sub_1405dcaf0(void *a1);
int8_t sub_1405dcb30(struct s_1405dcb30_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
