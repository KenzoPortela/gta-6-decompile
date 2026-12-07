#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14586d550_1 s_1400016d0_33
#define s_14586d550_34 s_1400016d0_33
#define s_14586d550_33 s_1418f4930_32
#define s_14586d550_35 s_14025d7f0_35
#define s_14586d550_36 s_1405dc200_32

struct s_14586d550_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[1728];
    uint64_t f0x700_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14586d550_32) == 1800, "");
#define s_14586d550_0 class_1466bf460

struct class_1466bf460;
struct s_1400016d0_33;

void sub_14586d550(struct class_1466bf460 *a1, struct s_14586d550_1 *a2);

#ifdef __cplusplus
}
#endif
