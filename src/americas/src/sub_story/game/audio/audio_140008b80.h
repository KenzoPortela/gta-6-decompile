#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e52300_0 s_14013b5a0_41

struct s_140008b80_1 {
    uint8_t _pad_0x0[124];
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140008b80_1) == 132, "");
struct s_140008b80_2 {
    uint8_t _pad_0x0[163];
    uint8_t f0xa3_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140008b80_2) == 164, "");

struct s_140008b80_1;
struct s_140008b80_2;
struct s_14013b5a0_41;

void sub_140008b80(struct s_144e52300_0 *a1, struct s_140008b80_1 *a2, struct s_140008b80_2 *a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
