#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140aab060_1 s_1400016d0_33
#define s_142789d10_0 s_140001440_32

struct s_140aab060_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[896];
    union { uint32_t f0x390_32; float f0x390_f32; };
    union { uint32_t f0x394_32; float f0x394_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aab060_32) == 920, "");
struct s_140aab060_33 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint8_t _pad_0x80[784];
    union { uint32_t f0x390_32; float f0x390_f32; };
    union { uint32_t f0x394_32; float f0x394_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aab060_33) == 920, "");
struct s_140aab060_34 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[100];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aab060_34) == 128, "");
struct s_140aab060_35 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aab060_35) == 12, "");
struct s_140aab190_32 {
    uint8_t _pad_0x0[4928];
    uint64_t f0x1340_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aab190_32) == 4936, "");

struct s_1400016d0_33;
struct s_140001440_32;

extern uint32_t g_1492de8bc;
extern uint32_t g_1492de8c0;
extern uint8_t g_1492de8c4;

float sub_140aab060(void *a1, struct s_140aab060_1 *a2, uint8_t a3, uint8_t a4);
void *sub_140aab190(uint32_t a1);
float sub_140aab1b0(struct s_142789d10_0 *a1, int32_t a2);

#ifdef __cplusplus
}
#endif
