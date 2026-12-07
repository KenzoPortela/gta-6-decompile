#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142ef5600_33 s_1401ff740_32
#define s_142ef5c00_1 s_141fe7610_16
#define s_14583bb40_0 s_14000e2a0_40

struct s_142ef4fc0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint64_t f0x58_64;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint64_t f0x68_64;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint64_t f0x78_64;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint64_t f0x88_64;
    uint8_t _pad_0x90[16];
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[8];
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
    uint64_t f0xc0_64;
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
    uint64_t f0xd0_64;
    uint32_t f0xd8_32;
    uint32_t f0xdc_32;
    uint64_t f0xe0_64;
    uint32_t f0xe8_32;
    uint32_t f0xec_32;
    uint64_t f0xf0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ef4fc0_0) == 248, "");
struct s_142ef54d0_0 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ef54d0_0) == 80, "");
struct s_142ef55a0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ef55a0_0) == 32, "");
struct s_142ef5600_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[2];
    uint16_t f0x4a_16;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[2];
    uint16_t f0x5a_16;
    uint8_t _pad_0x5c[4];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ef5600_0) == 112, "");
struct s_142ef5600_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ef5600_32) == 20, "");
struct s_142ef57f0_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint64_t f0x70_64;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ef57f0_0) == 168, "");

struct class_14659e650;
struct s_141653e50_0;
struct s_142ef4fc0_0;
struct s_142ef54d0_0;
struct s_142ef55a0_0;
struct s_142ef5600_0;
struct s_142ef57f0_0;
struct s_141fe7610_16;
struct s_14000e2a0_40;

extern uint64_t g_146a6fa10;
extern uint64_t g_146a6fc58;
extern uint64_t g_146a6fce8;
extern uint64_t g_146a6fdc8;
extern uint64_t g_146a707d8;
extern uint64_t g_146a70f80;
extern uint64_t g_146a712e8;

void sub_142ef4fc0(struct s_142ef4fc0_0 *a1);
void sub_142ef54d0(struct s_142ef54d0_0 *a1);
void sub_142ef55a0(struct s_142ef55a0_0 *a1);
void sub_142ef5600(struct s_142ef5600_0 *a1);
void sub_142ef57f0(struct s_142ef57f0_0 *a1);
struct class_14659e650 *sub_142ef5ba0(void);
struct s_141653e50_0 *sub_142ef5bb0(void);
void sub_142ef5be0(uint64_t a1, struct s_142ef5600_0 *a2);
struct class_14659e650 *sub_142ef5bf0(void);
uint128_t sub_142ef5c00(uint128_t a1, struct s_142ef5c00_1 *a2);
void sub_142ef5c40(uint64_t a1, struct s_142ef57f0_0 *a2);
struct class_14659e650 *sub_142ef5c50(void);
struct s_14583bb40_0 *sub_142ef5c60(void);
void sub_142ef5c90(uint64_t a1, struct s_142ef4fc0_0 *a2);
struct class_14659e650 *sub_142ef5ca0(void);
struct class_14659e650 *sub_142ef5cb0(void);
struct class_14659e650 *sub_142ef5cc0(void);
void *sub_142ef5cd0(void);
void sub_142ef5d00(uint64_t a1, struct s_142ef54d0_0 *a2);
struct class_14659e650 *sub_142ef5d10(void);
void sub_142ef5d20(uint64_t a1, struct s_142ef55a0_0 *a2);

#ifdef __cplusplus
}
#endif
