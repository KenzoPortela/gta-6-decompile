#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140651750_0 s_1404184a0_51

struct s_140651750_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140651750_32) == 1096, "");
struct s_140651750_33 {
    uint8_t _pad_0x0[480];
    uint64_t f0x1e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140651750_33) == 488, "");

struct s_1404184a0_51;

void sub_140651750(struct s_140651750_0 *a1);

#ifdef __cplusplus
}
#endif
