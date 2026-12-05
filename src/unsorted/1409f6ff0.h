#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1409f7000_0 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t f0x20_8;
    uint8_t _pad_0x21[3];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f7000_0) == 64, "");

struct s_1409f7000_0;

void sub_1409f6ff0(struct s_1409f7000_0 *a1);
void sub_1409f7000(struct s_1409f7000_0 *a1);

#ifdef __cplusplus
}
#endif
