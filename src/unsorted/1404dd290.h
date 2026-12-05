#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404dd290_1 s_1400016d0_33
#define s_1404dd4e0_1 s_1400016d0_33
#define s_1404dd290_32 s_1400095e0_35
#define s_1404dd290_33 s_1400095e0_35
#define s_1404dd290_34 s_14006be10_32
#define s_1404dd470_32 s_140014c60_34
#define s_1404dd4e0_32 s_1400095e0_35
#define s_1404dd4e0_33 s_14005d3e0_42
#define s_1404dd4e0_35 s_14006be10_32
#define s_1404dd6d0_32 s_1402432d0_32

struct s_1404dd490_32 {
    uint8_t _pad_0x0[608];
    uint64_t f0x260_64;
    uint64_t f0x268_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404dd490_32) == 624, "");
struct s_1404dd4e0_34 {
    uint32_t f0x0_32;
    uint16_t f0x4_16;
    uint8_t _pad_0x6[18];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404dd4e0_34) == 28, "");

struct s_1400016d0_33;
struct s_1400016d0_33;

extern uint32_t g_14aa552a0;
extern uint32_t g_14ab3cd80;

void sub_1404dd290(void *a1, struct s_1404dd290_1 *a2, uint32_t a3, uint32_t a4, uint8_t a5, uint8_t a6, uint64_t a7, uint64_t a8, uint64_t a9);
void *sub_1404dd470(uint32_t a1);
void *sub_1404dd490(uint32_t a1);
void sub_1404dd4e0(void *a1, struct s_1404dd4e0_1 *a2, uint32_t a3, uint64_t a4, uint8_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint64_t a9);
void sub_1404dd6d0(void *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
