#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140031890_0 s_1400317f0_0

struct s_1400317f0_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[288];
    uint64_t f0x150_64;
    uint8_t _pad_0x158[40];
    uint32_t f0x180_32;
    uint32_t f0x184_32;
    uint8_t _pad_0x188[6];
    uint16_t f0x18e_16;
    uint32_t f0x190_32;
    uint8_t _pad_0x194[4];
    uint64_t f0x198_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400317f0_0) == 416, "");
struct s_140031890_32 {
    uint8_t _pad_0x0[552];
    uint32_t f0x228_32;
    uint8_t _pad_0x22c[272];
    uint8_t f0x33c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140031890_32) == 829, "");
struct s_140031890_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[812];
    uint8_t f0x33c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140031890_33) == 829, "");

struct s_1400317f0_0;
struct s_1400317f0_0;

extern uint8_t g_147650634[];
extern uint8_t g_147650638[];
extern uint8_t g_148563f0c[];
extern uint8_t g_148563f10[];
extern uint32_t g_148d7a9b0;
extern uint64_t g_148d7a9b8;

void sub_1400317f0(struct s_1400317f0_0 *a1);
void sub_140031890(struct s_140031890_0 *a1);

#ifdef __cplusplus
}
#endif
