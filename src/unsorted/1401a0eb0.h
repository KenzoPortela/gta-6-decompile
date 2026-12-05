#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401a1280_0 s_1401a0a40_0
#define s_1401a0eb0_34 s_1401a0a90_0
#define s_1401a0eb0_36 s_1401a0a90_0
#define s_1401a0eb0_37 s_1400682f0_33
#define s_1401a0eb0_38 s_14004d0b0_0
#define s_1401a0eb0_39 s_1400065c0_32

struct s_1401a0eb0_0 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[3320];
    uint32_t f0xd20_32;
    uint8_t _pad_0xd24[12];
    uint32_t f0xd30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401a0eb0_0) == 3380, "");
struct s_1401a0eb0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401a0eb0_32) == 26, "");
struct s_1401a0eb0_33 {
    uint8_t _pad_0x0[832];
    uint64_t f0x340_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401a0eb0_33) == 840, "");
struct s_1401a0eb0_35 {
    uint8_t _pad_0x0[20];
    uint8_t f0x14_8;
    uint8_t _pad_0x15[5];
    uint8_t f0x1a_8;
    uint8_t _pad_0x1b[11];
    uint8_t f0x26_8;
    uint8_t _pad_0x27[465];
    uint32_t f0x1f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401a0eb0_35) == 508, "");
struct s_1401a1250_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[2];
    uint16_t f0x1a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401a1250_0) == 28, "");
struct s_1401a1370_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401a1370_0) == 48, "");
#define s_1401a1280_32 class_146628a10

struct s_1401a0eb0_0;
struct s_1401a1250_0;
struct s_1401a0a40_0;
struct s_1401a1370_0;

extern uint64_t g_1490900a8;

void sub_1401a0eb0(struct s_1401a0eb0_0 *a1);
void sub_1401a1250(struct s_1401a1250_0 *a1);
void sub_1401a1280(struct s_1401a1280_0 *a1);
uint64_t sub_1401a1370(struct s_1401a1370_0 *a1);

#ifdef __cplusplus
}
#endif
