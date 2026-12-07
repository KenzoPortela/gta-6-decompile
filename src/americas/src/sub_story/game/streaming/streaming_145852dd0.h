#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145852dd0_33 s_1401bcff0_0
#define s_145852ec0_32 s_1401bcff0_0
#define s_145852ec0_33 s_1401bcff0_0
#define s_145852dd0_32 s_140068c00_35
#define s_145852ec0_35 s_145852ec0_34
#define s_145852ec0_36 s_140007210_32

struct s_145852dd0_2 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145852dd0_2) == 72, "");
struct s_145852ec0_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[912];
    uint32_t f0x3a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145852ec0_34) == 932, "");
#define s_145852ec0_0 class_1465ca6d0
#define s_145852ec0_1 class_1465d2220

struct class_1465ca6d0;
struct class_1465d2220;
struct s_145852dd0_2;

int8_t sub_145852eb0(uint32_t a1);

#ifdef __cplusplus
}
#endif
