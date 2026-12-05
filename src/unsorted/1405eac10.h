#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1405eac10_32 s_1400019e0_34
#define s_1405eac10_36 s_140003ab0_36
#define s_14532ec10_0 s_1400016d0_33

struct s_1405eac10_33 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405eac10_33) == 41, "");
struct s_1405eac10_34 {
    uint8_t _pad_0x0[46320];
    uint64_t f0xb4f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405eac10_34) == 46328, "");
struct s_1405eac10_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405eac10_35) == 24, "");

struct s_1400016d0_33;

extern uint8_t g_14a17fae0[];
extern uint32_t g_14a17fae4;
extern uint64_t g_14a17fae8;
extern uint8_t g_14a17fb10[];

uint64_t sub_1405eac10(struct s_14532ec10_0 *a1);
int32_t sub_1405eaf60(uint32_t a1);

#ifdef __cplusplus
}
#endif
