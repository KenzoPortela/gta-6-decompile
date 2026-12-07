#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143b9a7f0_0 s_140327580_0
#define s_143b9a760_32 s_140001440_32
#define s_143b9a760_33 s_143627eb0_32
#define s_143b9a760_34 s_14000e2a0_37
#define s_143b9a760_35 s_14078daa0_33
#define s_140327580_0 s_140187f80_32

struct s_143b9a760_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b9a760_1) == 16, "");

struct s_143b9a760_1;
struct s_140187f80_32;

uint64_t class_146534bb0__vf7(uint64_t a1, struct s_143b9a760_1 *a2);
int32_t sub_143b9a7f0(struct s_143b9a7f0_0 *a1);

#ifdef __cplusplus
}
#endif
