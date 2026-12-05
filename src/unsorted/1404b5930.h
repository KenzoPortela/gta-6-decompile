#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404b5930_0 s_14000eac0_32
#define s_1404b6260_0 s_14019ab30_0
#define s_1404b5930_1 s_140040120_33
#define s_1404b5930_32 s_140295220_33
#define s_1404b5930_33 s_140003730_35
#define s_1404b5930_35 s_14003aff0_32
#define s_1404b5930_37 s_14003aff0_32
#define s_1404b6260_32 s_1400720b0_37
#define s_1404b6380_33 s_1400095e0_35

struct s_1404b5930_34 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint8_t f0x28_8;
    uint8_t f0x29_8;
    uint8_t _pad_0x2a[14];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[17];
    uint8_t f0x59_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b5930_34) == 90, "");
struct s_1404b6260_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b6260_1) == 16, "");
struct s_1404b6380_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[96];
    uint8_t f0x78_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b6380_32) == 121, "");
#define s_1404b6530_0 class_14655e4e0
#define s_1404b5930_36 class_1465603d8

struct s_14000eac0_32;
struct s_140040120_33;
struct s_14019ab30_0;
struct s_1404b6260_1;
#define s_1404b6530_0 class_14655e4e0
struct class_14655e4e0;

uint64_t sub_1404b5930(struct s_1404b5930_0 *a1, struct s_1404b5930_1 *a2, uint64_t a3, uint64_t a4);
void sub_1404b6260(struct s_1404b6260_0 *a1, struct s_1404b6260_1 *a2, void *a3);
void sub_1404b6380(uint32_t a1, void *a2, uint64_t a3);
void sub_1404b6530(struct s_1404b6530_0 *a1);

#ifdef __cplusplus
}
#endif
