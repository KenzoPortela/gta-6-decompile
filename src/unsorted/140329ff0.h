#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140329ff0_0 s_1400016d0_33
#define s_140329ff0_33 s_140003730_35
#define s_140329ff0_34 s_140001440_34
#define s_140329ff0_37 s_140001550_33
#define s_140329ff0_38 s_140001550_33

struct s_140329ff0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140329ff0_32) == 36, "");
struct s_140329ff0_35 {
    uint8_t _pad_0x0[1920];
    uint64_t f0x780_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140329ff0_35) == 1928, "");
struct s_140329ff0_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[148];
    uint32_t f0xc4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140329ff0_36) == 200, "");

struct s_1400016d0_33;

int32_t sub_140329ff0(struct s_140329ff0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
