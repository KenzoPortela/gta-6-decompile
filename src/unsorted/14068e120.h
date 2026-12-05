#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14068e120_0 s_1401afbd0_36
#define s_14068e210_0 s_14042cf90_0

struct s_14068e1f0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[44];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[5];
    uint8_t f0x71_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14068e1f0_0) == 114, "");

struct s_1401afbd0_36;
struct s_14068e1f0_0;
struct s_14042cf90_0;

void sub_14068e120(struct s_14068e120_0 *a1);
void sub_14068e1d0(void *a1, uint64_t a2);
void sub_14068e1e0(struct s_14068e210_0 *a1);
void sub_14068e1f0(struct s_14068e1f0_0 *a1);

#ifdef __cplusplus
}
#endif
