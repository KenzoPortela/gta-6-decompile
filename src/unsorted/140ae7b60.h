#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ae80d0_34 s_140104bc0_38
#define s_140ae7ce0_34 s_1401936f0_33
#define s_140ae7b60_32 s_140051d40_34
#define s_140ae7b60_33 s_140003c30_33
#define s_140ae7ce0_32 s_140001550_32
#define s_140ae8010_32 s_1400019e0_34
#define s_140ae80d0_33 s_1400778c0_32
#define s_140ae80d0_36 s_14000bb80_33
#define s_140ae80d0_38 s_1402713e0_1
#define s_140ae8370_32 s_140051d40_34
#define s_140ae8370_33 s_140003c30_33

struct s_140ae7c00_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[85];
    uint8_t f0x65_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae7c00_0) == 102, "");
struct s_140ae7ce0_0 {
    uint8_t _pad_0x0[208];
    uint16_t f0xd0_16;
    uint8_t _pad_0xd2[4];
    uint16_t f0xd6_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae7ce0_0) == 216, "");
struct s_140ae7ce0_33 {
    uint8_t _pad_0x0[4828];
    uint8_t f0x12dc_8;
    uint8_t _pad_0x12dd[347];
    uint64_t f0x1438_64;
    uint8_t f0x1440_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae7ce0_33) == 5185, "");
struct s_140ae7ce0_35 {
    uint8_t _pad_0x0[134198];
    uint8_t f0x20c36_8;
    uint8_t _pad_0x20c37[657];
    uint64_t f0x20ec8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae7ce0_35) == 134864, "");
struct s_140ae7ce0_36 {
    uint8_t _pad_0x0[49400];
    uint64_t f0xc0f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae7ce0_36) == 49408, "");
struct s_140ae80d0_32 {
    uint8_t _pad_0x0[28];
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[339];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae80d0_32) == 376, "");
struct s_140ae80d0_35 {
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae80d0_35) == 108, "");
struct s_140ae80d0_37 {
    uint8_t _pad_0x0[1792];
    uint64_t f0x700_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae80d0_37) == 1800, "");

struct class_146208640;
struct class_14651c380;
struct class_14651ccc0;
struct class_146528920;
struct class_146535930;
struct class_146545240;
struct s_140ae7c00_0;
struct s_140ae7ce0_0;

extern uint8_t g_149251410[];

uint64_t sub_140ae7c00(struct s_140ae7c00_0 *a1);
void sub_140ae7ce0(struct s_140ae7ce0_0 *a1, uint8_t a2);
uint64_t sub_140ae8010(void *a1);

#ifdef __cplusplus
}
#endif
