#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1432e56f0_33 s_140049890_33
#define s_1432e56f0_34 s_1404a22b0_33
#define s_1432e56f0_35 s_1400095e0_32
#define s_1432e56f0_38 s_140049890_33
#define s_1432e56f0_40 s_1400668b0_32
#define s_1432e56f0_41 s_140004850_16
#define s_1432e5be0_32 s_142473050_0
#define s_1432e5be0_33 s_140001140_32
#define s_1432e5be0_34 s_140001550_33

struct s_1432e56f0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[152];
    uint8_t f0xa8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1432e56f0_32) == 169, "");
struct s_1432e56f0_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1432e56f0_36) == 24, "");
struct s_1432e56f0_37 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[428];
    uint32_t f0x1bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1432e56f0_37) == 448, "");
struct s_1432e56f0_39 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1432e56f0_39) == 40, "");
struct s_1432e5be0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1432e5be0_0) == 40, "");

struct class_1463df690;
struct s_1432e5be0_0;

extern uint8_t g_1492e32e0;

void sub_1432e5be0(struct s_1432e5be0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
