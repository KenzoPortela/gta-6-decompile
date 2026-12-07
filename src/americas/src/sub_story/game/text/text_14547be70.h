#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14547be70_35 s_14547be70_33
#define s_14547c110_1 s_140006c10_32

struct s_14547be70_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint8_t f0xc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14547be70_32) == 13, "");
struct s_14547be70_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[101];
    uint8_t f0x95_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14547be70_33) == 150, "");
struct s_14547be70_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint8_t f0xc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14547be70_34) == 13, "");
struct s_14547c110_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[28];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14547c110_0) == 48, "");

struct s_14547c110_0;
struct s_140006c10_32;

extern uint8_t g_14940bffc[];

void sub_14547be70(void);
void sub_14547c110(struct s_14547c110_0 *a1, struct s_14547c110_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
