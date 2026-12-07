#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140153750_0 s_140151590_0
#define s_140153910_32 s_1400189b0_35

struct s_140153910_0 {
    uint8_t _pad_0x0[456];
    uint64_t f0x1c8_64;
    uint8_t _pad_0x1d0[16];
    uint64_t f0x1e0_64;
    uint8_t _pad_0x1e8[32];
    uint64_t f0x208_64;
    uint8_t _pad_0x210[24];
    uint64_t f0x228_64;
    uint8_t _pad_0x230[104];
    uint64_t f0x298_64;
    uint8_t _pad_0x2a0[16];
    uint32_t f0x2b0_32;
    uint32_t f0x2b4_32;
    uint64_t f0x2b8_64;
    uint8_t _pad_0x2c0[8];
    uint64_t f0x2c8_64;
    uint64_t f0x2d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140153910_0) == 728, "");
#define s_140153750_32 class_146628a10

struct s_140151590_0;
struct s_140153910_0;

extern const uint8_t g_1465292d0[];
extern const uint8_t g_1465292f0[];
extern const uint8_t g_146529318[];
extern const uint8_t g_146546000[];
extern const uint8_t g_146546020[];
extern uint64_t g_1499aaf30;
extern uint8_t g_14abbf3e8[];
extern uint8_t g_14abbf3f0[];

uint64_t sub_140153750(struct s_140153750_0 *a1, uint32_t a2, struct s_140153910_0 *a3);
void sub_140153910(struct s_140153910_0 *a1);

#ifdef __cplusplus
}
#endif
