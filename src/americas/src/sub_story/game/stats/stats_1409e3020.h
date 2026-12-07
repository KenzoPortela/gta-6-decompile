#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1409e3020_0 s_140064f50_2
#define s_1409e3140_0 s_1409e3020_32

struct s_1409e3020_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e3020_32) == 48, "");
struct s_1409e3020_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[280];
    uint64_t f0x130_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e3020_33) == 312, "");
struct s_1409e31d0_0 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint16_t f0x8c_16;
    uint16_t f0x8e_16;
    uint32_t f0x90_32;
    uint8_t f0x94_8;
    uint8_t _pad_0x95[19];
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
    uint32_t f0xb8_32;
    uint8_t f0xbc_8;
    uint8_t _pad_0xbd[35];
    uint64_t f0xe0_64;
    uint64_t f0xe8_64;
    uint8_t _pad_0xf0[8];
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e31d0_0) == 252, "");
struct s_1409e3270_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[280];
    uint64_t f0x130_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e3270_32) == 312, "");

struct s_140064f50_2;
struct s_1409e3020_32;
struct s_1409e31d0_0;

extern uint8_t g_14a9523a7;

void *sub_1409e3020(struct s_1409e3020_0 *a1);
void *sub_1409e3140(struct s_1409e3140_0 *a1, uint64_t a2);
int32_t sub_1409e31c5(void);
struct s_1409e31d0_0 *sub_1409e31d0(struct s_1409e31d0_0 *a1);
void sub_1409e3270(uint32_t a1);

#ifdef __cplusplus
}
#endif
