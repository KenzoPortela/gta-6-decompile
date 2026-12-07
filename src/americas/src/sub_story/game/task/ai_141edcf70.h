#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141edcf70_33 s_140b3a1d0_35
#define s_141edcf70_35 s_1406a8170_1
#define s_141edcf70_36 s_141bd51b0_0
#define s_141edcf70_37 s_140003340_34
#define s_141edcf70_38 s_140001140_32
#define s_141edcf70_39 s_140001140_32
#define s_141edcf70_41 s_140001830_35
#define s_141edcf70_42 s_140001140_32
#define s_141edcf70_43 s_140032130_34

struct s_141edcf70_0 {
    uint8_t _pad_0x0[34928];
    uint64_t f0x8870_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141edcf70_0) == 34936, "");
struct s_141edcf70_1 {
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint16_t f0xc_16;
    uint8_t _pad_0xe[2];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141edcf70_1) == 28, "");
struct s_141edcf70_32 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[6];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141edcf70_32) == 25, "");
struct s_141edcf70_34 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[1];
    uint8_t f0x3_8;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141edcf70_34) == 25, "");
struct s_141edcf70_40 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[4];
    uint16_t f0x5_16;
    uint8_t _pad_0x7[1];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141edcf70_40) == 12, "");

struct s_141edcf70_0;
struct s_141edcf70_1;

void sub_141edcf70(struct s_141edcf70_0 *a1, struct s_141edcf70_1 *a2, uint64_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
