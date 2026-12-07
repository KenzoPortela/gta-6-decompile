#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145538230_36 s_14127c480_0
#define s_145538230_32 s_1400095e0_32
#define s_145538230_33 s_140001550_33
#define s_145538230_34 s_14173cde0_0
#define s_145538230_35 s_140005030_32
#define s_145538230_37 s_140005030_32

struct s_145538230_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[31];
    uint8_t f0x47_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145538230_0) == 72, "");

struct s_145538230_0;

void sub_145538230(struct s_145538230_0 *a1);

#ifdef __cplusplus
}
#endif
