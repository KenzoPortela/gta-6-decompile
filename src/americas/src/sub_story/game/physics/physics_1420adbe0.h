#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420adbe0_32 s_14002cb00_32

struct s_1420adbe0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[1];
    uint8_t f0x15_8;
    uint8_t _pad_0x16[2];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[2552];
    uint32_t f0xa30_32;
    uint8_t _pad_0xa34[2348];
    union { uint32_t f0x1360_32; float f0x1360_f32; };
    union { uint32_t f0x1364_32; float f0x1364_f32; };
    union { uint32_t f0x1368_32; float f0x1368_f32; };
    uint8_t _pad_0x136c[20];
    union { uint32_t f0x1380_32; float f0x1380_f32; };
    uint32_t f0x1384_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420adbe0_0) == 5000, "");

struct s_1420adbe0_0;

extern uint32_t g_1499f750c;
extern uint32_t g_1499f7510;
extern uint32_t g_1499f7514;
extern uint32_t g_1499f7518;
extern uint32_t g_1499f751c;
extern uint32_t g_1499f7520;
extern uint32_t g_1499f7524;
extern uint32_t g_1499f7528;

void sub_1420adbe0(struct s_1420adbe0_0 *a1);

#ifdef __cplusplus
}
#endif
