#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140176b20_0 s_1401767c0_0
#define s_140176b20_32 s_140176800_0
#define s_140176990_0 s_1400ca9a0_35
#define s_1401769c0_1 s_140003340_34
#define s_1401769c0_33 s_140003340_34

struct s_140176990_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140176990_1) == 17, "");
struct s_1401769c0_32 {
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401769c0_32) == 56, "");

struct s_1400ca9a0_35;
struct s_140176990_1;
struct s_140003340_34;
struct s_1401767c0_0;

void sub_140176990(struct s_140176990_0 *a1, struct s_140176990_1 *a2);
void sub_1401769c0(void *a1, struct s_1401769c0_1 *a2);
int32_t sub_140176b20(struct s_140176b20_0 *a1);

#ifdef __cplusplus
}
#endif
