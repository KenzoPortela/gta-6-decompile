#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1400ea0f0_0 {
    uint8_t _pad_0x0[376];
    uint64_t f0x178_64;
    uint64_t f0x180_64;
    uint32_t f0x188_32;
    uint8_t f0x18c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400ea0f0_0) == 397, "");

struct s_1400ea0f0_0;

void sub_1400ea0e0(struct s_1400ea0f0_0 *a1);
void sub_1400ea0f0(struct s_1400ea0f0_0 *a1);

#ifdef __cplusplus
}
#endif
