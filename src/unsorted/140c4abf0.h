#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c4abf0_0 s_1400016d0_33

struct s_140c4abf0_32 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c4abf0_32) == 128, "");

struct s_1400016d0_33;

void sub_140c4abf0(struct s_140c4abf0_0 *a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
