#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14093e180_1 s_1400016d0_33
#define s_14093e180_32 s_140769570_32
#define s_14093e180_33 s_1404ae1e0_32

struct s_14093e180_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093e180_34) == 16, "");
struct s_14093e180_35 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[644];
    uint32_t f0x290_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093e180_35) == 660, "");

struct s_1400016d0_33;

extern uint32_t g_14ab72f8c;
extern uint64_t g_14ab72f90;

void sub_14093e180(void *a1, struct s_14093e180_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
