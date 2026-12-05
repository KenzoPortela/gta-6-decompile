#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a7ba40_32 s_1400699b0_34
#define s_140a7bae0_0 s_140a7bac0_0
#define s_140a7bb00_0 s_140a7bac0_0

struct s_140a7ba40_1 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a7ba40_1) == 152, "");
struct s_140a7ba40_33 {
    uint8_t _pad_0x0[848];
    uint8_t f0x350_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a7ba40_33) == 849, "");
struct s_140a7bac0_0 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[28];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[60];
    uint8_t f0x88_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a7bac0_0) == 137, "");

struct s_140a7ba40_1;
struct s_140a7bac0_0;
struct s_140a7bac0_0;
struct s_140a7bac0_0;

int8_t class_1465d6b90__vf4(uint64_t a1, struct s_140a7ba40_1 *a2);
void *sub_140a7bac0(struct s_140a7bac0_0 *a1);
uint64_t sub_140a7bae0(struct s_140a7bae0_0 *a1);
uint64_t sub_140a7bb00(struct s_140a7bb00_0 *a1);

#ifdef __cplusplus
}
#endif
