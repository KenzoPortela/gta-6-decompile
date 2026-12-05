#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c31bb0_34 s_14047fa70_0
#define s_140c31bb0_32 s_140001440_32
#define s_140c31ca0_32 s_1402018a0_1
#define s_140c31cd0_32 s_1402018a0_1

struct s_140c31bb0_33 {
    uint8_t _pad_0x0[1920];
    uint64_t f0x780_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c31bb0_33) == 1928, "");
#define s_140c31bb0_0 class_1466a58a0

#define s_140c31bb0_0 class_1466a58a0
struct class_1466a58a0;

void sub_140c31bb0(struct s_140c31bb0_0 *a1);
void sub_140c31ca0(void *a1, uint128_t a2);
void sub_140c31cd0(void *a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
