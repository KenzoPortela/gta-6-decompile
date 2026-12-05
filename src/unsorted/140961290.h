#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140961290_34 s_140007b80_0
#define s_140961480_32 s_140007b80_0

struct s_140961290_32 {
    uint8_t _pad_0x0[40];
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[6];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140961290_32) == 56, "");
struct s_140961290_33 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140961290_33) == 56, "");
struct s_1409616c0_0 {
    uint8_t _pad_0x0[24];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[7];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[38732];
    uint8_t f0x9780_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409616c0_0) == 38785, "");

struct s_1409616c0_0;

extern const v256_t g_146202a9c;
extern const v256_t g_146202aa6;
extern uint32_t g_146be9700;
extern uint8_t g_1475ddb80[];
extern uint32_t g_1475ddb84;
extern uint64_t g_1475ddb88;
extern uint32_t g_148fcf818;
extern uint32_t g_148fcf81c;
extern uint32_t g_148fcf824;
extern uint64_t g_148fcf828;
extern uint32_t g_148fcf834;
extern uint64_t g_148fcf838;
extern uint32_t g_148fcf8cc;
extern uint64_t g_148fcf980;
extern uint64_t g_148fcf9d0;
extern uint64_t g_148fcf9d8;
extern uint64_t g_148fcf9e0;
extern uint64_t g_148fcf9e8;
extern uint8_t g_148fcf9f0;

void sub_140961290(uint32_t a1);
void sub_140961340(uint64_t a1, void *a2);
void sub_140961480(uint32_t a1);
void sub_1409616c0(struct s_1409616c0_0 *a1);
void sub_1409617e0(uint32_t a1);

#ifdef __cplusplus
}
#endif
