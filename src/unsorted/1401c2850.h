#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401c2850_32 s_140001550_32

struct s_1401c2850_2 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401c2850_2) == 24, "");
struct s_1401c2850_33 {
    uint8_t _pad_0x0[6176];
    uint32_t f0x1820_32;
    uint32_t f0x1824_32;
    uint64_t f0x1828_64;
    uint8_t _pad_0x1830[4];
    uint32_t f0x1834_32;
    uint64_t f0x1838_64;
    uint8_t _pad_0x1840[144];
    uint64_t f0x18d0_64;
    uint64_t f0x18d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401c2850_33) == 6368, "");
struct s_1401c2850_34 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[48];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401c2850_34) == 88, "");

struct s_1401c2850_2;

extern uint64_t g_1498c41b0;
extern uint8_t g_1498c41b8[];
extern uint64_t g_14abce180;
extern uint8_t g_14abce198[];

int32_t sub_1401c2850(void *a1, uint32_t a2, struct s_1401c2850_2 *a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
