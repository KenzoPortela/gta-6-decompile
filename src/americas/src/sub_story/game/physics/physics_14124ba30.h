#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14124bc80_0 s_1401d4770_37
#define s_14124c260_0 s_14124bdb0_0
#define s_14124be30_0 s_1401d4770_37
#define s_14124c160_0 s_1401d4770_37
#define s_14124c1e0_0 s_1401d4770_37

struct s_14124bc10_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124bc10_0) == 32, "");
struct s_14124bdb0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124bdb0_0) == 64, "");
struct s_14124bf10_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[4];
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[4];
    uint32_t f0x44_32;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[4];
    uint32_t f0x54_32;
    uint64_t f0x58_64;
    uint8_t _pad_0x60[4];
    uint8_t f0x64_8;
    uint8_t _pad_0x65[11];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124bf10_32) == 120, "");
struct s_14124bf50_32 {
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124bf50_32) == 296, "");
struct s_14124bf50_33 {
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
    uint16_t f0xa8_16;
    uint8_t _pad_0xaa[22];
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[8];
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[88];
    uint64_t f0x130_64;
    uint16_t f0x138_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124bf50_33) == 314, "");

struct class_14667ed10;
struct class_14667eec0;
struct class_14667f310;
struct class_14667f380;
struct class_14667f3f0;
struct class_14667f650;
struct class_14667f6a0;
struct s_14124bc10_0;
struct s_1401d4770_37;
struct s_14124bdb0_0;
struct s_1401d4770_37;
struct s_1401d4770_37;
struct s_1401d4770_37;
struct s_14124bdb0_0;

void sub_14124bc10(struct s_14124bc10_0 *a1, uint64_t a2, void *a3, void *a4);
void sub_14124bc80(struct s_14124bc80_0 *a1, uint32_t a2, void *a3, void *a4);
int32_t sub_14124bdb0(struct s_14124bdb0_0 *a1, uint32_t a2, void *a3, void *a4);
void sub_14124be30(struct s_14124be30_0 *a1, uint32_t a2, void *a3, void *a4);
void sub_14124c100(struct s_14124c160_0 *a1, uint64_t a2, void *a3, void *a4);
void sub_14124c160(struct s_14124c160_0 *a1, uint32_t a2, void *a3, void *a4);
void sub_14124c1e0(struct s_14124c1e0_0 *a1, uint32_t a2, void *a3, void *a4);
void sub_14124c260(struct s_14124c260_0 *a1, uint32_t a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
