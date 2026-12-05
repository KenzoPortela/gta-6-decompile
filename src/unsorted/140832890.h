#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140832890_2 s_140831c50_44
#define s_140832890_32 s_140095400_0
#define s_140832890_34 s_1400955c0_34
#define s_140832890_35 s_1400955c0_34

struct s_140832890_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140832890_0) == 40, "");
struct s_140832890_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[24];
    uint8_t f0x40_8;
    uint8_t _pad_0x41[1];
    uint8_t f0x42_8;
    uint8_t _pad_0x43[72];
    uint8_t f0x8b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140832890_33) == 140, "");

struct s_140832890_0;
struct s_140831c50_44;

void sub_140832890(struct s_140832890_0 *a1, uint32_t a2, struct s_140832890_2 *a3);

#ifdef __cplusplus
}
#endif
