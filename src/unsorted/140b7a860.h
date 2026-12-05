#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b7a860_32 s_140001440_34
#define s_140b7a9a0_32 s_1400027a0_34
#define s_140b7a9a0_33 s_140014c60_34

struct s_140b7a920_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[16];
    uint8_t f0x11_8;
    uint8_t _pad_0x12[14];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[32784];
    uint8_t f0x8060_8;
    uint8_t _pad_0x8061[7];
    uint64_t f0x8068_64;
    uint16_t f0x8070_16;
    uint16_t f0x8072_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b7a920_0) == 32884, "");
#define s_140b7a9a0_0 class_14651e490

struct s_140b7a920_0;
#define s_140b7a9a0_0 class_14651e490
struct class_14651e490;

extern uint32_t g_149588ad4;
extern uint64_t g_149588ad8;

void sub_140b7a860(void);
void sub_140b7a920(struct s_140b7a920_0 *a1);
uint64_t sub_140b7a9a0(struct s_140b7a9a0_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
