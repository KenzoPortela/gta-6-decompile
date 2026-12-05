#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14042aa70_1 s_14004cb50_0

struct s_14042aa70_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14042aa70_32) == 16, "");
struct s_14042aa70_33 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14042aa70_33) == 80, "");
struct s_14042aa70_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint16_t f0xc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14042aa70_34) == 14, "");
#define s_14042aa70_0 class_1463cda20

#define s_14042aa70_0 class_1463cda20
struct class_1463cda20;
struct s_14004cb50_0;

void sub_14042aa70(struct s_14042aa70_0 *a1, struct s_14042aa70_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
