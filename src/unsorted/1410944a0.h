#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1410944a0_32 s_140001550_32
#define s_141094620_32 s_1410944a0_33
#define s_1410944a0_34 s_140003a10_33
#define s_141094600_0 s_140001550_33
#define s_141094620_34 s_1400065c0_32
#define s_140c5f830_0 s_1404d36f0_2

struct s_1410944a0_33 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[8];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410944a0_33) == 56, "");
struct s_141094620_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141094620_33) == 24, "");
#define s_1410944a0_0 class_14646f810
#define s_141094620_0 class_14646f810

struct s_1404d36f0_2;
#define s_1410944a0_0 class_14646f810
struct class_14646f810;
struct s_140001550_33;
#define s_141094620_0 class_14646f810
struct class_14646f810;

extern uint32_t g_1487a030c;

void sub_1410944a0(struct s_1410944a0_0 *a1, uint32_t a2, uint32_t a3);
void *sub_1410945e0(void *a1, uint32_t a2);
int32_t sub_141094600(struct s_141094600_0 *a1, uint32_t a2);
int32_t sub_141094620(struct s_141094620_0 *a1, uint64_t a2, struct s_140c5f830_0 *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
