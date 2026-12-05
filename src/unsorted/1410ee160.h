#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1410eeac0_0 s_140cddaf0_0
#define s_1410ee440_0 s_140003fc0_0
#define s_1410ee760_33 s_140001440_34
#define s_1410eeac0_32 s_140001440_34

struct s_1410ee160_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[56];
    uint32_t f0x40_32;
    uint16_t f0x44_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410ee160_32) == 70, "");
#define s_1410ee760_32 class_14652b870
#define s_1410ee160_0 class_14652c9b8
#define s_1410ee5f0_0 class_14652c9b8
#define s_1410ee680_32 class_146628a10

struct class_14652c990;
struct class_14652c9b8;
struct s_140003fc0_0;
#define s_1410ee5f0_0 class_14652c9b8
struct class_14652c9b8;

extern const uint8_t g_14652c990[];

void sub_1410ee440(struct s_1410ee440_0 *a1, uint32_t a2);
void sub_1410ee5f0(struct s_1410ee5f0_0 *a1);

#ifdef __cplusplus
}
#endif
