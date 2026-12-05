#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140161c00_0 s_140007210_32
#define s_140161c30_0 s_140003340_34

struct s_140161c50_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[10];
    uint8_t f0x1a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140161c50_0) == 27, "");

struct s_140007210_32;
struct s_140003340_34;
struct s_140161c50_0;

void sub_140161c00(struct s_140161c00_0 *a1);
void sub_140161c30(struct s_140161c30_0 *a1);
void sub_140161c50(struct s_140161c50_0 *a1);

#ifdef __cplusplus
}
#endif
