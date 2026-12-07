#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c0d480_32 s_140001550_32
#define s_144c0d480_33 s_140003a10_33
#define s_144c0d480_34 s_140003a10_33
#define s_144c0d940_32 s_14003d350_38
#define s_144c0d940_33 s_1400019e0_34
#define s_144c0da60_32 s_1410cabd0_44
#define s_144c0db40_32 s_140001550_32
#define s_144c0db40_33 s_140003a10_33
#define s_144c0db40_34 s_140003a10_33

struct s_144c0d480_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[20];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[28];
    uint8_t f0x80_8;
    uint8_t _pad_0x81[3];
    uint32_t f0x84_32;
    uint8_t _pad_0x88[76];
    uint32_t f0xd4_32;
    uint64_t f0xd8_64;
    uint16_t f0xe0_16;
    uint8_t _pad_0xe2[62];
    uint64_t f0x120_64;
    uint16_t f0x128_16;
    uint8_t _pad_0x12a[5];
    uint8_t f0x12f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c0d480_1) == 304, "");

#define s_142437ec0_1 class_14631d910
struct class_14631d910;
struct s_144c0d480_1;

extern uint32_t g_14a9f69d8;

int32_t sub_144c0d480(struct s_142437ec0_1 *a1, struct s_144c0d480_1 *a2);
int8_t sub_144c0d8c0(void *a1, void *a2);
int32_t sub_144c0d940(void *a1, void *a2);
void sub_144c0da60(void *a1, uint32_t a2, float a3, uint8_t a4);
int32_t sub_144c0db40(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
