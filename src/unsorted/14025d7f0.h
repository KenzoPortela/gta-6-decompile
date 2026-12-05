#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14025d7f0_1 s_1400016d0_33
#define s_14025d7f0_37 s_1400016d0_33
#define s_14025d7f0_32 s_140003ab0_36

struct s_14025d7f0_33 {
    uint8_t _pad_0x0[4584];
    uint64_t f0x11e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14025d7f0_33) == 4592, "");
struct s_14025d7f0_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint8_t f0xc_8;
    uint8_t _pad_0xd[679];
    uint8_t f0x2b4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14025d7f0_34) == 693, "");
struct s_14025d7f0_35 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14025d7f0_35) == 128, "");
struct s_14025d7f0_36 {
    uint8_t _pad_0x0[1792];
    uint64_t f0x700_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14025d7f0_36) == 1800, "");

struct s_1400016d0_33;

extern uint64_t g_14a951478;

uint64_t sub_14025d7f0(void *a1, struct s_14025d7f0_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
