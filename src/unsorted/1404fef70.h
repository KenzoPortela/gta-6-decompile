#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404fef70_0 s_1400016d0_33
#define s_1404fef70_32 s_14001b020_1
#define s_1404fef70_36 s_14000bb80_34
#define s_1404fef70_38 s_1400dd220_37
#define s_1404fef70_39 s_1400019e0_34
#define s_1404fef70_40 s_1400019e0_34

struct s_1404fef70_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint16_t f0x1c_16;
    uint16_t f0x1e_16;
    uint32_t f0x20_32;
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404fef70_1) == 37, "");
struct s_1404fef70_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[873];
    uint8_t f0x3a1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404fef70_33) == 930, "");
struct s_1404fef70_34 {
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404fef70_34) == 216, "");
struct s_1404fef70_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[6];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404fef70_35) == 56, "");
struct s_1404fef70_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404fef70_37) == 24, "");

struct s_1400016d0_33;
struct s_1404fef70_1;

void sub_1404fef70(struct s_1404fef70_0 *a1, struct s_1404fef70_1 *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
