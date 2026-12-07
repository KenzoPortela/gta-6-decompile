#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142722310_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[2];
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142722310_1) == 12, "");
struct s_142722330_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[2];
    uint16_t f0x32_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142722330_0) == 52, "");

struct s_142722310_1;
struct s_142722330_0;

void sub_142722310(uint64_t a1, struct s_142722310_1 *a2);
void sub_142722330(struct s_142722330_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
