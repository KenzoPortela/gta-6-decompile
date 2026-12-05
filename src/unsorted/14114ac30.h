#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14114ac30_0 s_14000b830_32
#define s_14114ac30_32 s_140003340_34
#define s_14114ac30_33 s_1400ff240_0
#define s_14114ace0_32 s_140049890_33
#define s_14114ace0_33 s_1404a1f50_33
#define s_14114adb0_32 s_140049890_33
#define s_14114adb0_33 s_1404a1f50_33

struct s_14114ac30_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14114ac30_34) == 42, "");

struct s_14000b830_32;

extern uint64_t g_147c82040;

void *sub_14114ac30(struct s_14114ac30_0 *a1, uint64_t a2, uint32_t a3);
void *sub_14114ace0(uint32_t a1);
void *sub_14114adb0(uint32_t a1);

#ifdef __cplusplus
}
#endif
