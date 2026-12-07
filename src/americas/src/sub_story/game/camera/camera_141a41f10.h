#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a41f10_32 s_1400016d0_33
#define s_141a41fd0_32 s_1400016d0_33
#define s_141a41f10_1 s_1401eb240_34
#define s_141a41f10_0 s_140407090_0
#define s_141a41fd0_0 s_140407090_0
#define s_141a41f10_33 s_1400b3550_35
#define s_141a41f10_35 s_140532810_37
#define s_141a41fb0_32 s_14001b020_1
#define s_141a41fd0_34 s_1400b1780_35
#define s_141a41fd0_38 s_140052c00_37
#define s_1454164a0_2 s_1401eb240_34

struct s_141a41f10_34 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a41f10_34) == 1096, "");
struct s_141a41fd0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a41fd0_33) == 24, "");
struct s_141a41fd0_35 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a41fd0_35) == 128, "");
struct s_141a41fd0_36 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a41fd0_36) == 48, "");
struct s_141a41fd0_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a41fd0_37) == 36, "");

#define s_140054d50_0 class_1461fd800
struct class_1461fd800;
struct s_140407090_0;
struct s_1401eb240_34;
struct s_140407090_0;
struct s_1401eb240_34;

uint64_t sub_141a41f10(struct s_141a41f10_0 *a1, struct s_141a41f10_1 *a2, uint32_t a3, uint32_t a4);
int32_t sub_141a41fb0(struct s_140054d50_0 *a1, void *a2);
uint64_t sub_141a41fd0(struct s_141a41fd0_0 *a1, struct s_1454164a0_2 *a2);

#ifdef __cplusplus
}
#endif
