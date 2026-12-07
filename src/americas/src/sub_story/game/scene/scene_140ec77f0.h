#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ec79c0_40 s_14002cd70_0
#define s_140ec7d40_0 s_1400643a0_34
#define s_140ec7e20_0 s_1400643a0_34
#define s_140ec7d00_32 s_140ddcff0_33
#define s_140ec77f0_33 s_14001b020_1
#define s_140ec77f0_34 s_1405f8fe0_33
#define s_140ec7920_0 s_14004cb50_0
#define s_140ec7970_33 s_14004cba0_33
#define s_140ec7970_34 s_14001b020_1
#define s_140ec79c0_32 s_140001550_32
#define s_140ec79c0_33 s_140003a10_33
#define s_140ec79c0_35 s_14002dec0_36
#define s_140ec79c0_36 s_1405ec850_39
#define s_140ec79c0_37 s_140003a10_33
#define s_140ec79c0_38 s_1400027a0_34
#define s_140ec79c0_41 s_140001140_32
#define s_140ec79c0_42 s_140066da0_32
#define s_140ec79c0_43 s_140003a10_33
#define s_140ec79c0_44 s_1401a26c0_32
#define s_140ec7d40_33 s_1403c84d0_38
#define s_140ec7d40_35 s_140c1c360_33
#define s_140ec7e20_32 s_140218410_32
#define s_140ec7ff0_32 s_140001550_32
#define s_140ec7ff0_33 s_140003a10_33
#define s_140ec7ff0_34 s_140003fc0_33
#define s_140ec7ff0_35 s_140003a10_33
#define s_140ec7ff0_36 s_140003a10_33
#define s_140ec7ff0_37 s_140003a10_33
#define s_140ec7ff0_38 s_140003a10_33
#define s_140ec7ff0_39 s_140003a10_33

struct s_140ec7970_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec7970_0) == 16, "");
struct s_140ec7970_32 {
    uint8_t _pad_0x0[1240];
    uint64_t f0x4d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec7970_32) == 1248, "");
struct s_140ec79c0_34 {
    uint8_t _pad_0x0[4072];
    uint64_t f0xfe8_64;
    uint8_t _pad_0xff0[948];
    uint16_t f0x13a4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec79c0_34) == 5030, "");
struct s_140ec79c0_39 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec79c0_39) == 40, "");
struct s_140ec7d40_32 {
    uint8_t _pad_0x0[2144];
    uint64_t f0x860_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec7d40_32) == 2152, "");
struct s_140ec7d40_34 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec7d40_34) == 1096, "");
struct s_140ec7e20_33 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec7e20_33) == 152, "");
struct s_140ec7e20_34 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[1776];
            uint64_t f0x6f0_64;
            uint8_t _pad_0x6f8[5];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1781];
            uint64_t f0x6f5_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec7e20_34) == 1789, "");
struct s_140ec7ec0_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[12];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec7ec0_0) == 72, "");
#define s_140ec7920_2 class_146377330
#define s_140ec7fc0_0 class_146377330
#define s_140ec77f0_32 class_146628a10

struct class_146208640;
struct class_146377330;
struct class_1465b0700;
struct s_14004cb50_0;
#define s_140ec7920_2 class_146377330
struct class_146377330;
struct s_140ec7970_0;
struct s_1400643a0_34;
struct s_1400643a0_34;
struct s_140ec7ec0_0;
#define s_140ec7fc0_0 class_146377330
struct class_146377330;

extern const uint8_t g_146377330[];

uint64_t sub_140ec77f0(void *a1, uint64_t a2, uint32_t a3, struct class_146377330 *a4);
uint64_t sub_140ec7920(struct s_140ec7920_0 *a1, uint64_t a2, struct s_140ec7920_2 *a3);
void sub_140ec7970(struct s_140ec7970_0 *a1, uint64_t a2);
void sub_140ec7cc0(struct class_1465b0700 *a1, void *a2);
void sub_140ec7cd0(struct class_146208640 *a1);
uint64_t sub_140ec7d00(uint32_t a1);
void sub_140ec7d40(struct s_140ec7d40_0 *a1, uint32_t a2);
void sub_140ec7e20(struct s_140ec7e20_0 *a1);
void sub_140ec7ec0(struct s_140ec7ec0_0 *a1, void *a2);
int8_t sub_140ec7fc0(struct s_140ec7fc0_0 *a1, uint8_t a2, int32_t a3);

#ifdef __cplusplus
}
#endif
