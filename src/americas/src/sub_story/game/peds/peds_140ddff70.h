#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ddff70_0 s_1400016d0_33
#define s_140ddff70_32 s_1401ee7c0_32
#define s_140ddff70_34 s_140003c30_33
#define s_140ddff70_35 s_140574d80_33
#define s_140ddff70_36 s_1406d2230_34
#define s_140ddff70_37 s_1403c7ca0_33

struct s_140ddff70_33 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[2260];
    uint64_t f0x8e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ddff70_33) == 2288, "");
struct s_140ddff70_38 {
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[52];
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
    uint32_t f0xd8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ddff70_38) == 220, "");

struct s_1400016d0_33;

int32_t sub_140ddff70(struct s_140ddff70_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
