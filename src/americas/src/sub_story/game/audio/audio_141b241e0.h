#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b241e0_0 s_1400016d0_33
#define s_141b241e0_32 s_1400ce820_33
#define s_141b241e0_33 s_1402772f0_35
#define s_141b241e0_34 s_14184df20_33
#define s_141b248f0_34 s_140003c30_33

struct s_141b248f0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b248f0_32) == 40, "");
struct s_141b248f0_33 {
    uint8_t _pad_0x0[1284];
    uint32_t f0x504_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b248f0_33) == 1288, "");

struct s_1400016d0_33;

extern uint32_t g_149aa36c8;
extern uint32_t g_149aa36cc;
extern uint32_t g_149aa36d0;

int32_t sub_141b241e0(struct s_141b241e0_0 *a1, void *a2, uint32_t a3, uint64_t a4, uint32_t a5);
int32_t sub_141b248f0(uint32_t a1);

#ifdef __cplusplus
}
#endif
