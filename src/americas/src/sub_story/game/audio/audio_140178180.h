#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140178180_32 s_1400016d0_33

struct s_1401781d0_16 {
    uint8_t _pad_0x0[28272];
    uint64_t f0x6e70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401781d0_16) == 28280, "");

struct class_1466508f0;
struct s_1401781d0_16;

int32_t sub_1401781c0(uint32_t a1);
struct s_1401781d0_16 *sub_1401781d0(uint32_t a1);

#ifdef __cplusplus
}
#endif
