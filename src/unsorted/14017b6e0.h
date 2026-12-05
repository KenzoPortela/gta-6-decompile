#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14017b6e0_1 s_14017b1a0_0
#define s_14017b6e0_32 s_1400095a0_32
#define s_14017b6e0_33 s_1400095a0_32
#define s_14017b6e0_36 s_140066dc0_40

struct s_14017b6e0_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14017b6e0_34) == 16, "");
struct s_14017b6e0_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14017b6e0_35) == 40, "");

struct s_14017b1a0_0;
#define s_144ece020_0 class_14667ad00
struct class_14667ad00;

void sub_14017b6e0(struct s_144ece020_0 *a1, struct s_14017b6e0_1 *a2, void *a3, uint8_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
