#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142123450_2 s_14005feb0_1
#define s_142123450_1 s_14011d5f0_0
#define s_142123450_37 s_1401dfde0_32
#define s_142123450_33 s_140d7fbe0_34
#define s_142123450_35 s_141063aa0_0
#define s_142123450_36 s_140003730_35
#define s_142123450_39 s_140003730_35

struct s_142123450_32 {
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64;
    uint32_t f0x128_32;
    uint8_t _pad_0x12c[80];
    uint64_t f0x17c_64;
    uint64_t f0x184_64;
    uint64_t f0x18c_64;
    uint32_t f0x194_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142123450_32) == 408, "");
struct s_142123450_38 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142123450_38) == 16, "");
#define s_142123450_34 class_1466863d0
#define s_142123450_0 class_146688960

#define s_142123450_0 class_146688960
struct class_146688960;
struct s_14011d5f0_0;
struct s_14005feb0_1;

void sub_142123450(struct s_142123450_0 *a1, struct s_142123450_1 *a2, struct s_142123450_2 *a3, void *a4);

#ifdef __cplusplus
}
#endif
