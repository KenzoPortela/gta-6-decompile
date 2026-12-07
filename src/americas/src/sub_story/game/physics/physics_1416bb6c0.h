#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416bb6c0_2 s_14149e820_2
#define s_1416bb6c0_32 s_140001550_32
#define s_1416bb6c0_33 s_140003a10_33
#define s_1416bb6c0_34 s_14007d080_36
#define s_1416bb6c0_35 s_140003a10_33
#define s_1416bb6c0_36 s_140003a10_33
#define s_1416bbc10_32 s_140001550_32
#define s_1416bbc10_33 s_140003a10_33
#define s_1416bbc10_34 s_140003a10_33
#define s_1416bbc10_35 s_140003a10_33
#define s_1416bbc10_37 s_1400095e0_32
#define s_14045f6e0_2 s_140140740_2
#define s_14149e820_2 s_1404674d0_2

struct s_1416bbc10_36 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint16_t f0x14_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416bbc10_36) == 22, "");
#define s_1416bb6c0_1 class_146627820
#define s_1416bbc10_2 class_146627820

struct s_140140740_2;
#define s_1416bb6c0_1 class_146627820
struct class_146627820;
struct s_1404674d0_2;
#define s_1416bbc10_2 class_146627820
struct class_146627820;

void *sub_1416bb6c0(uint32_t a1, struct s_1416bb6c0_1 *a2, struct s_1416bb6c0_2 *a3);
uint64_t class_146683730__vf1(void);
uint64_t class_1465fb800__vf1(void);
uint64_t class_146627820__vf1(void);
uint64_t sub_1416bbbb0(uint32_t a1, struct s_14045f6e0_2 *a2, uint64_t a3, uint64_t a4, uint64_t a5);
void sub_1416bbc10(void *a1, void *a2, struct s_1416bbc10_2 *a3);

#ifdef __cplusplus
}
#endif
