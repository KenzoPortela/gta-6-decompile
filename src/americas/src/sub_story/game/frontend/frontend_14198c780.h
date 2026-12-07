#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14198c850_32 s_140007340_32
#define s_14198c890_0 s_1400b87b0_33
#define s_1409f21f0_1 s_1409f2130_1
#define s_1409f2130_1 s_1405906d0_36

struct s_14198c780_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[8];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198c780_32) == 24, "");
struct s_14198c7f0_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[6];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[36];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198c7f0_0) == 96, "");

struct s_1405906d0_36;
struct s_14198c7f0_0;
struct s_1400b87b0_33;

void sub_14198c780(struct s_14198c7f0_0 *a1);
void *sub_14198c7f0(struct s_14198c7f0_0 *a1);
void sub_14198c820(uint8_t a1);
uint64_t sub_14198c850(struct s_1409f21f0_1 *a1);
void sub_14198c890(struct s_14198c890_0 *a1);

#ifdef __cplusplus
}
#endif
