#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142b419d0_0 s_140150db0_32

struct s_142b41990_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[128];
    uint8_t f0x88_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b41990_32) == 137, "");

struct s_140150db0_32;

void sub_142b41990(void *a1);
void sub_142b419c0(struct s_142b419d0_0 *a1);
void sub_142b419d0(struct s_142b419d0_0 *a1);

#ifdef __cplusplus
}
#endif
