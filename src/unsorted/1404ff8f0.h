#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404ff8f0_0 s_140300e40_0

struct s_1404ff8f0_2 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[8];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[20];
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[4];
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ff8f0_2) == 68, "");
#define s_1404ff8f0_32 class_14631d910

struct s_140300e40_0;
struct s_1404ff8f0_2;

extern uint32_t g_147c30994;

void sub_1404ff8f0(struct s_1404ff8f0_0 *a1, void *a2, struct s_1404ff8f0_2 *a3);

#ifdef __cplusplus
}
#endif
