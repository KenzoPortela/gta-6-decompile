#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141146130_32 s_140007b80_0
#define s_141146130_35 s_140007b80_0
#define s_141146130_38 s_140293fa0_33
#define s_141146130_39 s_140007b80_0
#define s_141146130_41 s_140007b80_0
#define s_141146130_44 s_140293fa0_33

struct s_141146130_33 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[32];
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141146130_33) == 192, "");
struct s_141146130_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141146130_34) == 40, "");
struct s_141146130_36 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141146130_36) == 48, "");
struct s_141146130_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141146130_37) == 24, "");
struct s_141146130_40 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141146130_40) == 40, "");
struct s_141146130_42 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141146130_42) == 48, "");
struct s_141146130_43 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141146130_43) == 24, "");

int32_t sub_141146130(void *a1, uint32_t a2);
void *sub_141146290(void *a1);

#ifdef __cplusplus
}
#endif
