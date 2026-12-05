#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14021f2c0_34 s_1401decb0_36
#define s_14021ef50_0 s_140004550_0
#define s_14021f2c0_3 s_140004ce0_1
#define s_14021f2c0_33 s_140004850_16
#define s_14021f2c0_35 s_1400856c0_33

struct s_14021f2c0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[232];
    uint64_t f0x110_64;
    uint8_t _pad_0x118[8];
    uint32_t f0x120_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14021f2c0_32) == 292, "");
struct s_14021f2c0_36 {
    uint8_t _pad_0x0[124];
    uint8_t f0x7c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14021f2c0_36) == 125, "");

struct s_140004550_0;
struct s_140004ce0_1;

extern uint32_t g_1468fdc54;

void sub_14021ef50(struct s_14021ef50_0 *a1, void *a2, void *a3, void *a4, uint8_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint8_t a9);
void sub_14021f2c0(void *a1, void *a2, void *a3, struct s_14021f2c0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint8_t a9);

#ifdef __cplusplus
}
#endif
