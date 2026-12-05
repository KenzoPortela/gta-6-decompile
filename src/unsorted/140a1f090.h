#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a1f0a0_0 s_140095710_0
#define s_140a1f0a0_2 s_1404128b0_35
#define s_140a1f0a0_34 s_140095710_34

struct s_140a1f0a0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a1f0a0_32) == 40, "");
struct s_140a1f0a0_33 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[119];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a1f0a0_33) == 144, "");

struct s_140095710_0;
struct s_1404128b0_35;

void sub_140a1f090(struct s_140a1f0a0_0 *a1, void *a2, struct s_140a1f0a0_2 *a3);
uint64_t sub_140a1f0a0(struct s_140a1f0a0_0 *a1, void *a2, struct s_140a1f0a0_2 *a3);

#ifdef __cplusplus
}
#endif
