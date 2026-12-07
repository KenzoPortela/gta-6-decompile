#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ce9610_0 s_140007c20_0

struct s_141ce9660_0 {
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ce9660_0) == 72, "");

struct s_140007c20_0;
struct s_141ce9660_0;

void sub_141ce9610(struct s_141ce9610_0 *a1);
void sub_141ce9660(struct s_141ce9660_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
