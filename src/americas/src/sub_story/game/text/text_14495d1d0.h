#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14495d1d0_32 s_140829800_32

struct s_14495d1d0_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14495d1d0_0) == 56, "");
struct s_14495d250_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14495d250_32) == 40, "");

struct s_14495d1d0_0;

void sub_14495d1d0(struct s_14495d1d0_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8);
void sub_14495d250(void *a1);

#ifdef __cplusplus
}
#endif
