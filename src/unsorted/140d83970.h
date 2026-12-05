#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d839a0_32 s_1400016d0_33
#define s_140d83ad0_32 s_1400016d0_33
#define s_140d83e70_0 s_1400016d0_33
#define s_140d83e70_34 s_140003730_35
#define s_140d83e70_35 s_140001440_34
#define s_140d83e70_39 s_140d23920_36
#define s_1412069f0_2 s_1400016d0_33

struct s_140d839a0_33 {
    uint8_t _pad_0x0[7856];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d839a0_33) == 7864, "");
struct s_140d839a0_34 {
    uint8_t _pad_0x0[240];
    uint32_t f0xf0_32;
    uint8_t _pad_0xf4[936];
    uint8_t f0x49c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d839a0_34) == 1181, "");
struct s_140d83ad0_33 {
    uint8_t _pad_0x0[7856];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d83ad0_33) == 7864, "");
struct s_140d83ad0_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[80];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[1033];
    uint8_t f0x489_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d83ad0_34) == 1162, "");
struct s_140d83e70_32 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[7832];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d83e70_32) == 7864, "");
struct s_140d83e70_33 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d83e70_33) == 144, "");
struct s_140d83e70_36 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d83e70_36) == 48, "");
struct s_140d83e70_37 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d83e70_37) == 48, "");
struct s_140d83e70_38 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d83e70_38) == 24, "");
#define s_140d83a90_0 class_146400d50
#define s_140d83df0_0 class_146400d50
#define s_140d83e20_0 class_146400d50
#define s_140d839a0_0 class_1465cf1b0
#define s_140d83ad0_0 class_1465cf1b0

struct class_1465cf1b0;
#define s_140d83a90_0 class_146400d50
struct class_146400d50;
#define s_140d83df0_0 class_146400d50
struct class_146400d50;
#define s_140d83e20_0 class_146400d50
struct class_146400d50;
struct s_1400016d0_33;
struct s_1400016d0_33;

void sub_140d839a0(struct class_1465cf1b0 *a1);
uint128_t sub_140d83a90(struct s_140d83a90_0 *a1);
void sub_140d83ad0(struct class_1465cf1b0 *a1);
uint64_t sub_140d83df0(struct s_140d83df0_0 *a1, uint64_t a2, uint32_t a3, struct s_1412069f0_2 *a4);
uint64_t sub_140d83e20(struct s_140d83e20_0 *a1, uint64_t a2);
int8_t sub_140d83e70(struct s_140d83e70_0 *a1, uint8_t a2, void *a3);

#ifdef __cplusplus
}
#endif
