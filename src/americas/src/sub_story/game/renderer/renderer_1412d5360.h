#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412d53b0_1 s_1400016d0_33
#define s_1412d53b0_2 s_1401506a0_32
#define s_1412d53b0_32 s_140001550_32
#define s_1412d53b0_33 s_140003a10_33
#define s_1412d53b0_34 s_140003fc0_33
#define s_1412d53b0_35 s_14003b350_33
#define s_1412d53b0_36 s_140001440_34

struct s_1412d53b0_37 {
    uint8_t _pad_0x0[464];
    uint32_t f0x1d0_32;
    uint8_t _pad_0x1d4[8];
    uint8_t f0x1dc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412d53b0_37) == 477, "");

struct class_146500cd0;
struct s_1400016d0_33;
struct s_1401506a0_32;

extern const v256_t g_146171da0;
extern const v256_t g_1461731c0;
extern const v256_t g_1461731e0;
extern const v256_t g_146173200;
extern const v256_t g_146173220;
extern const v256_t g_146173260;
extern const v256_t g_146173280;
extern const uint8_t g_146500cd0[];
extern uint64_t g_148fc71b8;

struct class_146500cd0 *sub_1412d5360(struct s_1412d53b0_1 *a1, uint64_t a2, struct s_1412d53b0_2 *a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
