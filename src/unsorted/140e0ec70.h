#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140e0ec70_0 s_1400ebd90_0
#define s_140e0ec70_16 s_1400ebd90_33
#define s_140e0ec70_35 s_140e0ec70_34

struct s_140e0ec70_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[2];
    uint16_t f0x14_16;
    uint8_t _pad_0x16[10];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[52];
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e0ec70_32) == 96, "");
struct s_140e0ec70_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[52];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[72];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e0ec70_33) == 176, "");
struct s_140e0ec70_34 {
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[144];
    uint64_t f0x140_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e0ec70_34) == 328, "");

struct s_1400ebd90_0;

void sub_140e0ec70(struct s_140e0ec70_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
