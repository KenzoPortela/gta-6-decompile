#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a33470_33 s_140004430_0
#define s_140a33470_0 s_140051e80_0
#define s_140a33470_32 s_14002eb40_36

struct s_140a33470_2 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a33470_2) == 16, "");

struct s_140051e80_0;
struct s_140a33470_2;

void sub_140a33470(struct s_140a33470_0 *a1, uint16_t a2, struct s_140a33470_2 *a3);

#ifdef __cplusplus
}
#endif
