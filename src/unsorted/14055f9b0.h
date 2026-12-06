#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14055f9e0_32 s_14055f9e0_16
#define s_14055fa30_32 s_14016e410_0
#define s_14055fa30_35 s_1400065c0_32

struct s_14055f9e0_16 {
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[12];
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14055f9e0_16) == 72, "");
struct s_14055fa30_33 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14055fa30_33) == 64, "");
struct s_14055fa30_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14055fa30_34) == 104, "");

extern uint32_t g_148d33a54;
extern uint8_t g_148d33a58[];
extern uint8_t g_148d3b8d8[];
extern uint8_t g_148d3b8e0[];
extern uint8_t g_148d3b8ec[];
extern uint8_t g_148d3b8fc[];
extern uint8_t g_148d3bc80[];

void sub_14055f9b0(void);
void sub_14055f9e0(void);
void sub_14055fa30(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
