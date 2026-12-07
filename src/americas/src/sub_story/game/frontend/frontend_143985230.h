#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143985230_33 s_140121f20_32
#define s_143985230_34 s_140150c30_32
#define s_143985230_35 s_140150c30_32
#define s_143985230_37 s_140244da0_34
#define s_143985230_38 s_140150c90_32
#define s_143985230_39 s_140150c90_32
#define s_143985460_32 s_14004cb50_0
#define s_143985460_33 s_1407e1870_34
#define s_143985820_32 s_14004cb50_0

struct s_143985230_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143985230_0) == 72, "");
struct s_143985230_1 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143985230_1) == 112, "");
struct s_143985230_32 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143985230_32) == 88, "");
struct s_143985230_36 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143985230_36) == 104, "");
struct s_143985460_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[200];
    uint32_t f0xd8_32;
    uint32_t f0xdc_32;
    uint64_t f0xe0_64;
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143985460_0) == 240, "");
struct s_143985820_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[172];
    uint32_t f0xdc_32;
    uint64_t f0xe0_64;
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143985820_0) == 240, "");
struct s_143985c70_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[40];
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143985c70_0) == 76, "");
struct s_143985c70_1 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[40];
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143985c70_1) == 76, "");

struct s_143985230_0;
struct s_143985230_1;
struct s_143985460_0;
struct s_143985820_0;
struct s_143985c70_0;
struct s_143985c70_1;

void sub_143985230(struct s_143985230_0 *a1, struct s_143985230_1 *a2);
void sub_143985460(struct s_143985460_0 *a1, uint32_t a2);
void sub_143985820(struct s_143985820_0 *a1, uint32_t a2);
struct s_143985c70_0 *sub_143985c70(struct s_143985c70_0 *a1, struct s_143985c70_1 *a2);

#ifdef __cplusplus
}
#endif
