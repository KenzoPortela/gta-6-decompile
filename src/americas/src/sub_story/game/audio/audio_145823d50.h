#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145823d50_0 s_140001440_32
#define s_145823d80_0 s_140007210_32

struct s_145823df0_0 {
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145823df0_0) == 240, "");

struct s_140001440_32;
struct s_140007210_32;
struct s_145823df0_0;

void sub_145823d50(struct s_145823d50_0 *a1);
void sub_145823d80(struct s_145823d80_0 *a1);
void sub_145823df0(struct s_145823df0_0 *a1);

#ifdef __cplusplus
}
#endif
