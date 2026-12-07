#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142559460_33 s_140040580_32

struct s_142559460_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142559460_0) == 72, "");
struct s_142559460_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142559460_32) == 24, "");

struct s_142559460_0;

void sub_142559460(struct s_142559460_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
