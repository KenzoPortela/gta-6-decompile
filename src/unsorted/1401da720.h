#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1401da720_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401da720_32) == 52, "");
struct s_1401da720_33 {
    uint8_t _pad_0x0[3096];
    uint64_t f0xc18_64;
    uint32_t f0xc20_32;
    uint8_t _pad_0xc24[35];
    uint8_t f0xc47_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401da720_33) == 3144, "");
struct s_1401da720_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401da720_34) == 24, "");
struct s_1401da720_35 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401da720_35) == 24, "");

extern uint8_t g_147128817;

void sub_1401da720(void *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
