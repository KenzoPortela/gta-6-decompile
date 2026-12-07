#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416f47d0_0 s_1400df830_32
#define s_1416f4810_0 s_14003eee0_32

struct s_1416f47d0_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f47d0_32) == 64, "");

struct s_1400df830_32;
struct s_14003eee0_32;

void sub_1416f47d0(struct s_1416f47d0_0 *a1);
void sub_1416f4810(struct s_1416f4810_0 *a1);

#ifdef __cplusplus
}
#endif
