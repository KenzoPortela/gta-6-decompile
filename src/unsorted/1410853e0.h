#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141085460_0 s_1400016d0_33
#define s_141085460_32 s_140050480_35
#define s_141085500_32 s_14014da20_64
#define s_141085500_33 s_140001440_34
#define s_141085680_32 s_140006c10_32
#define s_141085680_34 s_140006c10_32
#define s_141085680_35 s_140cb90e0_34
#define s_141085910_32 s_140082570_33
#define s_141085910_33 s_14008e7c0_32

struct s_141085460_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[80];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[44];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141085460_33) == 140, "");
struct s_141085680_33 {
    uint8_t _pad_0x0[376];
    uint64_t f0x178_64;
    uint8_t _pad_0x180[136];
    uint32_t f0x208_32;
    uint8_t _pad_0x20c[9];
    uint8_t f0x215_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141085680_33) == 534, "");
struct s_141085680_36 {
    uint8_t _pad_0x0[44200];
    uint8_t f0xaca8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141085680_36) == 44201, "");
#define s_1410853e0_0 class_14651f600
#define s_141085680_0 class_14651f600

#define s_1410853e0_0 class_14651f600
struct class_14651f600;
struct s_1400016d0_33;
#define s_141085680_0 class_14651f600
struct class_14651f600;

void sub_1410853e0(struct s_1410853e0_0 *a1);
int32_t sub_141085460(struct s_141085460_0 *a1);
int8_t sub_141085500(uint32_t a1);
void sub_141085680(struct s_141085680_0 *a1);
int8_t sub_141085910(uint32_t a1);

#ifdef __cplusplus
}
#endif
