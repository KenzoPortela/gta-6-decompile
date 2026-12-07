#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1438e3690_1 s_14002cb00_35
#define s_1438e2de0_0 s_140238170_32
#define s_1438e3630_0 s_140238170_32
#define s_1438e2de0_32 s_140238170_36
#define s_1438e2de0_33 s_140001440_32

struct s_1438e2de0_1 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438e2de0_1) == 341, "");
struct s_1438e2de0_3 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438e2de0_3) == 60, "");

struct s_140238170_32;
struct s_1438e2de0_1;
struct s_1438e2de0_3;
struct s_140238170_32;
struct s_14002cb00_35;

void sub_1438e2de0(struct s_1438e2de0_0 *a1, struct s_1438e2de0_1 *a2, struct s_1438e3690_1 *a3, struct s_1438e2de0_3 *a4);
void sub_1438e3630(struct s_1438e3630_0 *a1, uint32_t a2, void *a3, void *a4);
int8_t sub_1438e3690(uint32_t a1, struct s_1438e3690_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
