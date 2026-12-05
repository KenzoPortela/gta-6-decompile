#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14047bc20_33 s_1400601e0_33

struct s_14047bc20_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[24];
    uint16_t f0x48_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047bc20_32) == 74, "");
struct s_14047bc20_34 {
    uint8_t _pad_0x0[120];
    uint16_t f0x78_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047bc20_34) == 122, "");

int32_t sub_14047bc00(uint64_t a1);
int32_t sub_14047bc20(void *a1);

#ifdef __cplusplus
}
#endif
