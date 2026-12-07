#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145543760_0 s_140047ce0_0
#define s_145543760_32 s_140031d50_32

struct s_145543760_34 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[96];
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[72];
    uint64_t f0x130_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145543760_34) == 312, "");
#define s_145543760_33 class_146544f20

struct s_140047ce0_0;

void sub_145543760(struct s_145543760_0 *a1);

#ifdef __cplusplus
}
#endif
