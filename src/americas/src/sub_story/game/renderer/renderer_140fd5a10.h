#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140fd5a20_0 s_1400016d0_33
#define s_140fd5c10_33 s_140337170_32
#define s_140fd5c10_36 s_140337170_32
#define s_140fd5a20_32 s_1400019e0_34
#define s_140fd5b60_32 s_140036ff0_33
#define s_140fd5c10_1 s_140a9d040_1
#define s_140fd5c10_32 s_1400019e0_34
#define s_140fd5c10_34 s_140001440_34
#define s_140fd5c10_35 s_1400019e0_34

struct s_140fd5b60_0 {
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd5b60_0) == 280, "");
struct s_140fd5c10_0 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[239];
    uint64_t f0x120_64;
    uint16_t f0x128_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd5c10_0) == 298, "");
struct s_140fd5c10_2 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    union { uint32_t f0x48_32; float f0x48_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd5c10_2) == 76, "");

struct s_1400016d0_33;
struct s_140fd5b60_0;
struct s_140fd5c10_0;
struct s_140a9d040_1;
struct s_140fd5c10_2;

extern uint8_t g_149e518e0[];
extern uint32_t g_149e518e4;
extern uint64_t g_149e518e8;
extern v128_t g_149e71fe0;
extern v128_t g_149e71ff0;
extern v128_t g_149e72000;

void sub_140fd5a10(struct s_140fd5c10_0 *a1, struct s_140fd5c10_1 *a2, struct s_140fd5c10_2 *a3);
void sub_140fd5a20(struct s_140fd5a20_0 *a1, void *a2, uint64_t a3, void *a4, uint32_t a5, uint64_t a6, uint32_t a7, uint32_t a8);
void sub_140fd5b60(struct s_140fd5b60_0 *a1, uint64_t a2, void *a3, void *a4, uint32_t a5);
void sub_140fd5c10(struct s_140fd5c10_0 *a1, struct s_140fd5c10_1 *a2, struct s_140fd5c10_2 *a3);

#ifdef __cplusplus
}
#endif
