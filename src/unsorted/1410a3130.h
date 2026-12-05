#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1410a3130_32 s_1410a3130_1
#define s_1410a3130_33 s_1410a3130_1
#define s_1410a3520_2 s_1400010f0_32
#define s_1410a3630_32 s_1410a3630_1

struct s_1410a3130_1 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint8_t _pad_0xc[252];
    uint32_t f0x108_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a3130_1) == 268, "");
struct s_1410a3520_0 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[24];
    uint8_t f0x58_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a3520_0) == 89, "");
struct s_1410a35a0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a35a0_0) == 16, "");
struct s_1410a3630_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint8_t _pad_0x14[4];
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a3630_1) == 25, "");
struct s_1410a36c0_1 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a36c0_1) == 56, "");
struct s_1410a36c0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a36c0_32) == 32, "");
#define s_1410a3130_0 class_146324580
#define s_1410a3630_0 class_1463245b0
#define s_1410a36c0_0 class_146324ba8

struct class_1461d20e0;
struct class_146324580;
struct class_1463245b0;
struct s_1410a3130_1;
struct s_1410a3520_0;
struct s_1400010f0_32;
struct s_1410a35a0_0;
struct s_1410a3630_1;
#define s_1410a36c0_0 class_146324ba8
struct class_146324ba8;
struct s_1410a36c0_1;

extern uint8_t g_14ab6c7a0[];

uint64_t sub_1410a3130(struct class_146324580 *a1, struct s_1410a3130_1 *a2, uint64_t a3);
uint64_t sub_1410a3520(struct s_1410a3520_0 *a1, struct class_146324580 *a2, struct s_1410a3520_2 *a3);
struct s_1410a35a0_0 *sub_1410a35a0(struct s_1410a35a0_0 *a1, struct class_146324580 *a2, void *a3);
void *sub_1410a35f0(void *a1, void *a2);
void sub_1410a3630(struct class_1463245b0 *a1, struct s_1410a3630_1 *a2, uint32_t a3);
void sub_1410a36c0(struct s_1410a36c0_0 *a1, struct s_1410a36c0_1 *a2);

#ifdef __cplusplus
}
#endif
