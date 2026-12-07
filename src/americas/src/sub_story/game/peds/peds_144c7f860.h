#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c7f860_32 s_140001440_34
#define s_144c7f860_34 s_140102500_35
#define s_144c7f860_35 s_140102500_35
#define s_144c7f860_36 s_140001440_34
#define s_144c7f860_39 s_140052c00_37
#define s_144c7f860_40 s_140c11710_33
#define s_144c7f860_41 s_1400019e0_34
#define s_144c7f860_42 s_1400019e0_34

struct s_144c7f860_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c7f860_0) == 40, "");
struct s_144c7f860_33 {
    uint8_t _pad_0x0[316];
    uint32_t f0x13c_32;
    uint8_t _pad_0x140[14];
    uint8_t f0x14e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c7f860_33) == 335, "");
struct s_144c7f860_37 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c7f860_37) == 48, "");
struct s_144c7f860_38 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c7f860_38) == 36, "");

struct s_144c7f860_0;

void sub_144c7f860(struct s_144c7f860_0 *a1);

#ifdef __cplusplus
}
#endif
