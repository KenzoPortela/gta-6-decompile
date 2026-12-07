#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1410feb20_0 s_1410fea20_1
#define s_1410fea20_32 s_140001550_32
#define s_1410fea20_33 s_140001550_33
#define s_1410fea20_34 s_140001550_33
#define s_1410fec30_32 s_14000b0e0_35
#define s_1410fec30_33 s_14000b0e0_35
#define s_1410fec30_34 s_14000bf60_34

struct s_1410fea20_1 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3];
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[4];
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint8_t _pad_0x28[24];
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410fea20_1) == 65, "");
struct s_1410fec30_0 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint64_t f0x4_64;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410fec30_0) == 37, "");
struct s_1410fec30_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[28];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[16];
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410fec30_1) == 65, "");

struct s_1410fea20_1;
struct s_1410fea20_1;
struct s_1410fec30_0;
struct s_1410fec30_1;
#define s_144dc7dd0_0 class_1461f7650
struct class_1461f7650;

extern uint64_t g_14a172c18;
extern uint32_t g_14a172c20;
extern uint64_t g_14a172c28;
extern uint32_t g_14a172c30;

void sub_1410fea10(void *a1, struct s_1410fec30_1 *a2);
int8_t sub_1410fea20(void *a1, struct s_1410fea20_1 *a2);
int8_t sub_1410feb20(struct s_1410feb20_0 *a1);
void sub_1410fec30(struct s_1410fec30_0 *a1, struct s_1410fec30_1 *a2);
void sub_1410ff0a0(struct s_144dc7dd0_0 *a1, void *a2, uint64_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
