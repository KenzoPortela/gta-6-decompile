#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c94490_2 s_1400016d0_33
#define s_140c95020_0 s_1400016d0_33
#define s_140c95020_33 s_1400016d0_33
#define s_140c95020_34 s_1400b2bd0_32
#define s_140c95020_35 s_1400b2cf0_1
#define s_140c95020_32 s_1400b3550_1
#define s_140c94490_34 s_140082570_33
#define s_140c94490_37 s_14048b700_56
#define s_140c95020_38 s_140707720_35

struct s_140c94490_32 {
    uint8_t _pad_0x0[7784];
    uint64_t f0x1e68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c94490_32) == 7792, "");
struct s_140c94490_33 {
    uint8_t _pad_0x0[27];
    uint8_t f0x1b_8;
    uint8_t _pad_0x1c[84];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c94490_33) == 128, "");
struct s_140c94490_35 {
    uint8_t _pad_0x0[2376];
    uint64_t f0x948_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c94490_35) == 2384, "");
struct s_140c94490_36 {
    uint8_t _pad_0x0[4296];
    uint64_t f0x10c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c94490_36) == 4304, "");
struct s_140c95020_36 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c95020_36) == 56, "");
struct s_140c95020_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c95020_37) == 24, "");
#define s_140c94490_0 class_1461efe00

struct class_1461efe00;
struct s_1400016d0_33;
struct s_1400016d0_33;
#define s_144f3ea40_0 class_146628a10
struct class_146628a10;

extern uint32_t g_149fef1c4;
extern uint32_t g_149fef1f8;

void sub_140c94490(struct class_1461efe00 *a1, uint64_t a2, struct s_140c94490_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8);
uint64_t sub_140c95010(struct s_144f3ea40_0 *a1);
void sub_140c95020(struct s_140c95020_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
