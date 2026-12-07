#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14162bd40_32 s_1400016d0_33
#define s_14162bea0_0 s_1400016d0_33
#define s_14162bf20_0 s_1400016d0_33
#define s_14162bf20_32 s_140437550_32

struct s_14162bea0_32 {
    uint8_t _pad_0x0[2032];
    uint8_t f0x7f0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162bea0_32) == 2033, "");
struct s_14162bf20_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[143];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162bf20_33) == 184, "");
struct s_14162bf20_34 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[92];
    uint8_t f0x130_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162bf20_34) == 305, "");
#define s_14162bd40_0 class_14632faf0
#define s_14162bd40_33 class_146628a10

struct class_14632faf0;
#define s_140b07760_0 class_1462e6510
struct class_1462e6510;
struct s_1400016d0_33;
struct s_1400016d0_33;

void sub_14162bd40(struct class_14632faf0 *a1);
int8_t sub_14162bea0(struct s_14162bea0_0 *a1, struct s_140b07760_0 *a2);
int32_t sub_14162bf20(struct s_14162bf20_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
