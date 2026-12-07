#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14081ca30_32 s_140014c20_0
#define s_14081ca30_33 s_140014c20_0

struct s_14081ca30_0 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[12];
    uint32_t f0xac_32;
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14081ca30_0) == 184, "");

struct s_14081ca30_0;

void sub_14081ca20(void *a1, uint8_t a2);
void sub_14081ca30(struct s_14081ca30_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
