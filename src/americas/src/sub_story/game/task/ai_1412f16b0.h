#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412f1b90_0 s_1402232b0_2
#define s_1412f16b0_1 s_140001830_35
#define s_1412f18d0_16 s_140493f90_32
#define s_1412f18d0_32 s_140493f90_32

struct s_1412f16b0_0 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[64];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[44];
    uint8_t f0xa4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f16b0_0) == 165, "");
struct s_1412f18d0_1 {
    uint8_t _pad_0x0[68];
    uint32_t f0x44_32;
    uint8_t _pad_0x48[256];
    uint64_t f0x148_64;
    uint32_t f0x150_32;
    uint8_t _pad_0x154[536];
    uint32_t f0x36c_32;
    uint64_t f0x370_64;
    uint8_t f0x378_8;
    uint8_t f0x379_8;
    uint16_t f0x37a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f18d0_1) == 892, "");

struct s_1412f16b0_0;
struct s_140001830_35;
struct s_1412f18d0_1;
struct s_1402232b0_2;
struct s_1412f1d80_0;

extern uint8_t g_1475a41dc[];
extern uint8_t g_1475a41e8;

void sub_1412f16b0(struct s_1412f16b0_0 *a1, struct s_1412f16b0_1 *a2);
void sub_1412f1820(void *a1, struct s_1412f1d80_0 *a2, uint64_t a3);
void sub_1412f18d0(void *a1, struct s_1412f18d0_1 *a2, uint64_t a3, int32_t a4);
uint64_t sub_1412f1b60(void *a1);
void sub_1412f1b90(struct s_1412f1b90_0 *a1);

#ifdef __cplusplus
}
#endif
