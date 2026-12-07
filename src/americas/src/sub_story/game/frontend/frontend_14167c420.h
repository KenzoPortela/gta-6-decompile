#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14167c420_32 s_1400016d0_33
#define s_14167c8c0_32 s_1400016d0_33
#define s_14167c420_0 s_1403c4850_0
#define s_14167c820_0 s_1403c4850_0
#define s_14167c8c0_0 s_1403c4850_0
#define s_14167c7a0_0 s_140441360_32
#define s_14546b690_1 s_1400016d0_33

struct s_14167c740_0 {
    uint8_t _pad_0x0[124];
    uint64_t f0x7c_64;
    uint32_t f0x84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14167c740_0) == 136, "");
struct s_14167c760_0 {
    uint8_t _pad_0x0[132];
    uint8_t f0x84_8;
    uint8_t _pad_0x85[495];
    uint64_t f0x274_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14167c760_0) == 636, "");
struct s_14167c780_0 {
    uint8_t _pad_0x0[156];
    uint64_t f0x9c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14167c780_0) == 164, "");
struct s_14167c7e0_0 {
    uint8_t _pad_0x0[744];
    uint64_t f0x2e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14167c7e0_0) == 752, "");
struct s_14167c920_0 {
    uint8_t _pad_0x0[800];
    uint64_t f0x320_64;
    uint32_t f0x328_32;
    uint8_t _pad_0x32c[16];
    uint32_t f0x33c_32;
    uint64_t f0x340_64;
    uint32_t f0x348_32;
    uint32_t f0x34c_32;
    uint64_t f0x350_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14167c920_0) == 856, "");

struct class_14637af90;
struct s_1403c4850_0;
struct s_14167c740_0;
struct s_14167c760_0;
struct s_14167c780_0;
struct s_140441360_32;
struct s_14167c7e0_0;
struct s_1403c4850_0;
struct s_1403c4850_0;
struct s_14167c920_0;
struct s_1400016d0_33;

int32_t sub_14167c420(struct s_14167c420_0 *a1);
void sub_14167c730(void *a1);
void sub_14167c740(struct s_14167c740_0 *a1);
void sub_14167c760(struct s_14167c760_0 *a1);
uint128_t sub_14167c780(struct s_14167c780_0 *a1);
void sub_14167c7a0(struct s_14167c7a0_0 *a1);
void sub_14167c7e0(struct s_14167c7e0_0 *a1);
void sub_14167c820(struct s_14167c820_0 *a1);
void sub_14167c8c0(struct s_14167c8c0_0 *a1, struct s_14546b690_1 *a2);
int32_t sub_14167c920(struct s_14167c920_0 *a1);

#ifdef __cplusplus
}
#endif
