#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1430c6010_1 s_140145b90_0
#define s_1430c6030_16 s_141db71b0_32
#define s_1430c6070_1 s_141db71b0_32

struct s_1430c5f20_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint16_t f0x12_16;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[2];
    uint16_t f0x22_16;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[2];
    uint16_t f0x32_16;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[2];
    uint16_t f0x42_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430c5f20_0) == 68, "");
struct s_1430c60a0_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint16_t f0x12_16;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[2];
    uint16_t f0x22_16;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[2];
    uint16_t f0x32_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430c60a0_1) == 52, "");

struct class_14659e650;
struct s_1430c5f20_0;
struct s_140145b90_0;
struct s_141db71b0_32;
struct s_141db71b0_32;
struct s_1430c60a0_1;

extern uint64_t g_146ab1120;

void sub_1430c5f20(struct s_1430c5f20_0 *a1, uint32_t a2);
struct class_14659e650 *sub_1430c6000(void);
void sub_1430c6010(uint64_t a1, struct s_1430c6010_1 *a2);
struct s_1430c6030_16 *sub_1430c6030(void);
void sub_1430c6070(uint64_t a1, struct s_1430c6070_1 *a2);
void sub_1430c60a0(uint64_t a1, struct s_1430c60a0_1 *a2);

#ifdef __cplusplus
}
#endif
