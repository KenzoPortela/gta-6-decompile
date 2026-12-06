#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14016b6b0_0 s_1400867a0_32
#define s_14016b720_32 s_140003fc0_0
#define s_14016b880_1 s_140094bc0_1
#define s_144ee85a0_0 s_1400702e0_0

struct s_14016b9c0_0 {
    uint8_t _pad_0x0[120];
    uint16_t f0x78_16;
    uint8_t _pad_0x7a[54];
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint64_t f0xb8_64;
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    uint64_t f0xc8_64;
    uint8_t _pad_0xd0[215];
    uint8_t f0x1a7_8;
    uint8_t f0x1a8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14016b9c0_0) == 425, "");
struct s_14016b9c0_32 {
    uint8_t _pad_0x0[312];
    uint32_t f0x138_32;
    uint32_t f0x13c_32;
    uint64_t f0x140_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14016b9c0_32) == 328, "");
struct s_14016bb80_0 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[60];
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14016bb80_0) == 112, "");
struct s_14016bbd0_0 {
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[88];
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint64_t f0xb8_64;
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    uint64_t f0xc8_64;
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14016bbd0_0) == 224, "");
struct s_14016bbd0_32 {
    uint8_t _pad_0x0[316];
    uint32_t f0x13c_32;
    uint64_t f0x140_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14016bbd0_32) == 328, "");

struct class_1465f4ad0;
struct s_1400867a0_32;
struct s_14016b9c0_0;
struct s_14016bb80_0;
struct s_14016bbd0_0;
struct s_1400702e0_0;

extern uint64_t g_149aea518;
extern uint64_t g_149aea520;

void sub_14016b6b0(struct s_14016b6b0_0 *a1, int32_t a2);
void sub_14016b6e0(uint32_t a1, uint32_t a2);
void sub_14016b9c0(struct s_14016b9c0_0 *a1);
void sub_14016bb70(struct s_144ee85a0_0 *a1);
void sub_14016bb80(struct s_14016bb80_0 *a1);
void sub_14016bbd0(struct s_14016bbd0_0 *a1);

#ifdef __cplusplus
}
#endif
