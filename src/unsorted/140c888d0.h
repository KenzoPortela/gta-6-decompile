#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c888d0_32 s_140057970_32
#define s_140c888d0_33 s_140057970_32

struct s_140c888d0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c888d0_0) == 16, "");

struct s_140c888d0_0;

void sub_140c888d0(struct s_140c888d0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
