#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140cba030_32 s_1400095a0_32
#define s_140cba030_35 s_140066dc0_40
#define s_140cba030_36 s_140233cc0_35

struct s_140cba030_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[184];
    uint64_t f0xc0_64;
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
    uint8_t f0xd0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cba030_0) == 209, "");
struct s_140cba030_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cba030_33) == 16, "");
struct s_140cba030_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cba030_34) == 40, "");

struct s_140cba030_0;

void sub_140cba030(struct s_140cba030_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8);

#ifdef __cplusplus
}
#endif
