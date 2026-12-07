#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400bd870_1 s_1400016d0_33
#define s_1400bd870_16 s_1400776a0_33
#define s_1400bd870_32 s_1400776a0_33

struct s_1400bd870_0 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400bd870_0) == 120, "");

struct s_1400bd870_0;
struct s_1400016d0_33;

void sub_1400bd870(struct s_1400bd870_0 *a1, struct s_1400bd870_1 *a2);

#ifdef __cplusplus
}
#endif
