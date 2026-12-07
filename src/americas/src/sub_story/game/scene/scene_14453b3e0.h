#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14453bfc0_32 s_14006bfa0_0
#define s_14453b3e0_32 s_1400b2010_0
#define s_14453bee0_33 s_1400b2010_0
#define s_14453b3e0_34 s_1401a30f0_1
#define s_14453bee0_32 s_1401a30f0_1
#define s_14453bee0_34 s_1401a30f0_1
#define s_14453b3e0_0 s_140a85e80_0
#define s_14453bee0_0 s_140a85e80_0
#define s_14453b3e0_37 s_140001440_32
#define s_14453b3e0_38 s_140001440_32
#define s_14453b3e0_39 s_140a85e80_34
#define s_14453b3e0_40 s_140a85e80_34
#define s_14453b3e0_41 s_140001440_32
#define s_14453b3e0_43 s_140014c60_34

struct s_14453b3e0_33 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[4];
    uint8_t f0xc_8;
    uint8_t _pad_0xd[3];
    uint16_t f0x10_16;
    uint8_t _pad_0x12[1842];
    uint8_t f0x744_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14453b3e0_33) == 1861, "");
struct s_14453b3e0_42 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[124];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14453b3e0_42) == 160, "");
#define s_14453b3e0_35 class_1465fb480
#define s_14453b3e0_36 class_1465fb480

struct class_14662dfd0;

int8_t sub_14453b3e0(struct class_14662dfd0 *a1);
void sub_14453bee0(struct class_14662dfd0 *a1);
void sub_14453bfc0(uint32_t a1);

#ifdef __cplusplus
}
#endif
