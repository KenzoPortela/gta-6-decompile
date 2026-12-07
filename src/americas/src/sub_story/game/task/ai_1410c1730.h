#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1410c1730_32 s_140001440_32
#define s_1410c17a0_34 s_140632c70_32
#define s_1410c18f0_32 s_140002320_36

struct s_1410c17a0_32 {
    uint8_t _pad_0x0[31000];
    uint64_t f0x7918_64;
    uint64_t f0x7920_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410c17a0_32) == 31016, "");
struct s_1410c17a0_33 {
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410c17a0_33) == 280, "");
struct s_1410c18f0_0 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[16];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[188];
    uint32_t f0x158_32;
    uint32_t f0x15c_32;
    uint64_t f0x160_64;
    uint8_t _pad_0x168[4];
    uint32_t f0x16c_32;
    uint8_t _pad_0x170[1];
    uint8_t f0x171_8;
    uint8_t f0x172_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410c18f0_0) == 371, "");

struct s_1410c18f0_0;

extern uint8_t g_149c377b0[];

uint64_t sub_1410c1730(void);
void sub_1410c17a0(void);
void sub_1410c1840(uint8_t a1, uint8_t a2);
uint64_t sub_1410c18f0(struct s_1410c18f0_0 *a1);

#ifdef __cplusplus
}
#endif
