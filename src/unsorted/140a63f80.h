#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a64060_34 s_14002eb40_36

struct s_140a64060_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[188];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a64060_32) == 216, "");
struct s_140a64060_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[160];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a64060_33) == 216, "");
#define s_140a63f80_32 class_146628a10
#define s_140a640e0_0 class_1467232b0

struct class_1467232b0;

extern const uint8_t g_1467232b0[];
extern uint64_t g_14abbd518;

void sub_140a640e0(struct class_1467232b0 *a1);

#ifdef __cplusplus
}
#endif
