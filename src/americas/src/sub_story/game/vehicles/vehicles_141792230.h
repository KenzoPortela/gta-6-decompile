#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141792230_0 s_1400016d0_33
#define s_141792310_0 s_1400016d0_33
#define s_141792230_32 s_140003340_34
#define s_141792280_33 s_140001440_32
#define s_141792280_34 s_140003340_34
#define s_141792280_35 s_140003340_34
#define s_141792310_33 s_140253370_40
#define s_141792310_35 s_140001440_32
#define s_141792310_36 s_140003340_34
#define s_141792310_37 s_140003340_34
#define s_141792310_38 s_140003730_35

struct s_141792280_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[48];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141792280_32) == 112, "");
struct s_141792310_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[32];
    uint8_t f0x3c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141792310_32) == 61, "");
struct s_141792310_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141792310_34) == 48, "");

struct s_1400016d0_33;
struct s_1400016d0_33;

void sub_141792230(struct s_141792230_0 *a1);
void sub_141792280(uint32_t a1);
int32_t sub_141792310(struct s_141792310_0 *a1);

#ifdef __cplusplus
}
#endif
