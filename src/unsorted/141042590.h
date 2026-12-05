#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141042590_0 s_1400016d0_33
#define s_1410425f0_0 s_1400016d0_33
#define s_1410425f0_1 s_1406ecac0_37
#define s_1410425f0_32 s_1400019e0_34
#define s_1410426c0_0 s_140001440_32
#define s_1410426c0_2 s_140008b80_2
#define s_1410426c0_33 s_140013a90_32
#define s_1410426c0_36 s_140d0c3d0_34
#define s_141042870_32 s_1400065c0_32

struct s_1410426c0_32 {
    uint8_t _pad_0x0[976];
    uint32_t f0x3d0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410426c0_32) == 980, "");
struct s_141042800_32 {
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64;
    uint16_t f0xf0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141042800_32) == 242, "");
#define s_1410426c0_35 class_146303640
#define s_1410426c0_34 class_146528800

struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1406ecac0_37;
struct s_140001440_32;
struct s_140008b80_2;

void sub_141042590(struct s_141042590_0 *a1, uint8_t a2);
void sub_1410425f0(struct s_1410425f0_0 *a1, struct s_1410425f0_1 *a2);
void sub_1410426c0(struct s_1410426c0_0 *a1, uint8_t a2, struct s_1410426c0_2 *a3);
uint64_t sub_141042800(uint32_t a1);
void *sub_141042870(uint32_t a1);

#ifdef __cplusplus
}
#endif
