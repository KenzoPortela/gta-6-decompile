#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1403ac8e0_0 s_1400016d0_33
#define s_1403ac9a0_0 s_1400016d0_33
#define s_1403acb70_0 s_1400016d0_33
#define s_1403acb70_1 s_1400016d0_33
#define s_1403ac810_1 s_14003d350_38
#define s_1403ac8e0_32 s_140003340_34
#define s_1403ac8e0_34 s_140132730_36
#define s_1403ac9a0_32 s_140001550_32
#define s_1403ac9a0_33 s_140003a10_33
#define s_1403ac9f0_0 s_140001440_32
#define s_1403ac9f0_34 s_140001440_32
#define s_1403ac9f0_36 s_140001440_32
#define s_1403ac9f0_37 s_1402e5180_33
#define s_144fc00c0_0 s_1400016d0_33

struct s_1403ac8e0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[3404];
    uint8_t f0xd60_8;
    uint8_t _pad_0xd61[21431];
    uint32_t f0x6118_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ac8e0_33) == 24860, "");
struct s_1403ac9f0_32 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ac9f0_32) == 112, "");
struct s_1403ac9f0_33 {
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
    uint16_t f0xc8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ac9f0_33) == 202, "");
struct s_1403ac9f0_35 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ac9f0_35) == 88, "");

struct s_14003d350_38;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140001440_32;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;

int32_t sub_1403ac810(struct s_1403acb70_1 *a1, struct s_1403ac810_1 *a2, void *a3);
int8_t sub_1403ac8e0(struct s_1403ac8e0_0 *a1);
int32_t sub_1403ac990(struct s_1403ac9a0_0 *a1);
int32_t sub_1403ac9a0(struct s_1403ac9a0_0 *a1);
int32_t sub_1403ac9f0(struct s_1403ac9f0_0 *a1, struct s_144fc00c0_0 *a2);
int32_t sub_1403acb70(struct s_1403acb70_0 *a1, struct s_1403acb70_1 *a2);

#ifdef __cplusplus
}
#endif
