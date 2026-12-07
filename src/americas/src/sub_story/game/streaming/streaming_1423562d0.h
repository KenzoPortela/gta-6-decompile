#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142356570_35 s_1401afbd0_36
#define s_142356330_32 s_14012ac20_32
#define s_142356470_1 s_140003730_35
#define s_142356570_32 s_1404e20c0_32
#define s_142356570_36 s_1400016d0_32
#define s_142356800_32 s_140450750_33
#define s_142356800_33 s_1400df830_33
#define s_142356800_34 s_140450750_33
#define s_142356800_35 s_140450750_33
#define s_142356950_32 s_140001440_32
#define s_142356950_33 s_14002dec0_2
#define s_142356a70_0 s_1401d36d0_35
#define s_142356ab0_32 s_140001440_32
#define s_142356ab0_33 s_141e27080_33
#define s_142356b40_0 s_1401d36d0_35
#define s_142356b70_32 s_140450750_33
#define s_142356b70_33 s_140450750_33
#define s_142356b70_34 s_140450750_33
#define s_142356b70_35 s_140450750_33
#define s_142356b70_36 s_140450750_33
#define s_142356b70_40 s_140450750_33
#define s_142356d50_1 s_1400704c0_33
#define s_142356d50_2 s_1400704c0_33
#define s_142356d80_32 s_1400704c0_33
#define s_142356da0_32 s_140450750_33
#define s_142356e50_33 s_14012ac20_32

struct s_142356570_33 {
    uint8_t _pad_0x0[776];
    uint64_t f0x308_64;
    uint8_t _pad_0x310[10037];
    uint8_t f0x2a45_8;
    uint8_t _pad_0x2a46[1586];
    uint16_t f0x3078_16;
    uint8_t f0x307a_8;
    uint8_t _pad_0x307b[1];
    uint16_t f0x307c_16;
    uint8_t f0x307e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142356570_33) == 12415, "");
struct s_142356950_34 {
    uint8_t _pad_0x0[4224];
    uint64_t f0x1080_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142356950_34) == 4232, "");
struct s_142356b70_37 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[46];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142356b70_37) == 68, "");
struct s_142356b70_38 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[22];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142356b70_38) == 68, "");
struct s_142356b70_39 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[14];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142356b70_39) == 42, "");
struct s_142356e50_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142356e50_32) == 42, "");
#define s_142356570_0 class_1461b2670
#define s_142356800_0 class_1461b2670
#define s_142356910_0 class_1461b2670
#define s_142356950_0 class_1461b2670
#define s_142356a40_0 class_1461b2670
#define s_142356ab0_0 class_1461b2670
#define s_142356b70_0 class_1461b2670
#define s_142356e50_0 class_1461b2670
#define s_142356570_34 class_1464de9c0

struct class_1461b2670;
struct s_140003730_35;
struct s_1400704c0_33;
struct s_1400704c0_33;

extern uint32_t g_146860b70;
extern uint8_t g_14686a6d4[];

int8_t class_1461b2670__vf1(uint64_t a1, void *a2);
void *class_1461b2670__vf2(uint64_t a1, void *a2);
void *class_1461b2670__vf30(uint64_t a1, void *a2);
uint64_t class_1461b2600__vf11(uint64_t a1, uint32_t a2);
int8_t sub_142356570(struct class_1461b2670 *a1);
void sub_142356d50(void *a1, struct s_142356d50_1 *a2, struct s_142356d50_2 *a3);
struct class_1461b2670 *sub_142356d70(struct class_1461b2670 *a1, void *a2);
int8_t sub_142356d80(void);
void sub_142356da0(void *a1, uint8_t a2);
void sub_142356f20(void *a1);

#ifdef __cplusplus
}
#endif
