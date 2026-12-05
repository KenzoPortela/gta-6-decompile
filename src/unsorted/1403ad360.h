#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1403ad360_0 s_1400016d0_33
#define s_1403ad360_32 s_1400016d0_33

struct s_1403ad360_33 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[12];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ad360_33) == 88, "");
struct s_1403ad360_35 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ad360_35) == 49, "");
#define s_1403ad360_34 class_1463e5de0

struct s_1400016d0_33;

extern const uint8_t g_1465201bc[];
extern uint64_t g_149296e70;

void sub_1403ad360(struct s_1403ad360_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
