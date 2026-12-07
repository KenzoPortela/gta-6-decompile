#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a7c440_32 s_140001550_32
#define s_140a7c440_33 s_1400b2cf0_36
#define s_140a7c440_34 s_140003a10_33
#define s_140a7c440_35 s_140003a10_33

struct s_140a7c440_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[1428];
    uint8_t f0x5ac_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a7c440_0) == 1453, "");
struct s_140a7c530_0 {
    uint8_t _pad_0x0[69036];
    uint32_t f0x10dac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a7c530_0) == 69040, "");
struct s_140a7c560_0 {
    uint8_t _pad_0x0[68808];
    uint32_t f0x10cc8_32;
    uint32_t f0x10ccc_32;
    uint8_t f0x10cd0_8;
    uint8_t f0x10cd1_8;
    uint8_t _pad_0x10cd2[218];
    uint32_t f0x10dac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a7c560_0) == 69040, "");

struct s_140a7c440_0;
struct s_140a7c530_0;
struct s_140a7c560_0;

extern uint32_t g_1492dcfe4;

void sub_140a7c440(struct s_140a7c440_0 *a1);
void sub_140a7c530(struct s_140a7c530_0 *a1, uint32_t a2, uint8_t a3);
int8_t sub_140a7c560(struct s_140a7c560_0 *a1);

#ifdef __cplusplus
}
#endif
