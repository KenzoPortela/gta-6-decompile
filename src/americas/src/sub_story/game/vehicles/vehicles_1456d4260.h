#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456d4480_32 s_1400016d0_33
#define s_1456d42f0_0 s_14047fa70_0
#define s_1456d4480_0 s_14073cbd0_0
#define s_1456d43b0_32 s_1441f8630_0
#define s_1456d4480_33 s_14420eda0_0
#define s_1456d4690_33 s_1400bd5f0_0
#define s_1456d4750_35 s_140742230_33
#define s_1456d4750_36 s_140742230_33

struct s_1456d4260_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456d4260_0) == 36, "");
struct s_1456d43b0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456d43b0_0) == 16, "");
struct s_1456d4580_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456d4580_32) == 20, "");
struct s_1456d4690_32 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint16_t f0x88_16;
    uint8_t _pad_0x8a[14];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456d4690_32) == 160, "");
struct s_1456d4750_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[80];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456d4750_32) == 160, "");
struct s_1456d4750_33 {
    uint8_t _pad_0x0[132];
    uint16_t f0x84_16;
    uint8_t _pad_0x86[18];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456d4750_33) == 160, "");
struct s_1456d4750_34 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[76];
    uint16_t f0x84_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456d4750_34) == 134, "");
#define s_1456d4750_1 class_14664ff70

struct class_1465b8750;
struct class_14664ff70;
struct s_1456d4260_0;
struct s_14047fa70_0;
struct s_1456d43b0_0;
struct s_14073cbd0_0;

void sub_1456d4260(struct s_1456d4260_0 *a1);
void sub_1456d42f0(struct s_1456d42f0_0 *a1, void *a2);
int32_t sub_1456d4380(void *a1);
void sub_1456d43b0(struct s_1456d43b0_0 *a1, uint32_t a2);
void sub_1456d4480(struct s_1456d4480_0 *a1);
void sub_1456d44f0(uint32_t a1);
void sub_1456d4580(uint32_t a1);

#ifdef __cplusplus
}
#endif
