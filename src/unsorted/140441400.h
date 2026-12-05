#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140441400_0 {
    uint8_t _pad_0x0[44];
    uint64_t f0x2c_64;
    uint64_t f0x34_64;
    uint64_t f0x3c_64;
    uint64_t f0x44_64;
    uint64_t f0x4c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140441400_0) == 84, "");

struct s_140441400_0;

struct s_140441400_0 *sub_140441400(struct s_140441400_0 *a1, void *a2);
void sub_1404414d0(void *a1, void *a2);
void sub_1404414e0(struct s_140441400_0 *a1, void *a2);
void *sub_1404414f0(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
