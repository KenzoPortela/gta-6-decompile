#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140fea940_1 s_140004ce0_1
#define s_140fea940_33 s_140006c10_32
#define s_140fea940_35 s_140231120_60
#define s_140fea940_37 s_140004ce0_1
#define s_140fea940_39 s_140233ac0_33
#define s_140fea940_40 s_140004ce0_1
#define s_140fea940_41 s_140047cc0_0
#define s_140fea940_42 s_140003fc0_36
#define s_140fea940_43 s_140003fc0_36
#define s_140fea940_45 s_140e06560_0
#define s_140fea940_46 s_140003fc0_36
#define s_140fea940_47 s_140004ce0_1
#define s_140fea940_49 s_140003fc0_36
#define s_140fea940_50 s_140003fc0_36
#define s_140fea940_51 s_140003fc0_36
#define s_140fea940_52 s_140231120_60
#define s_140fea940_53 s_140ac20f0_44
#define s_140fea940_54 s_140003fc0_36
#define s_140fea940_55 s_140003fc0_36

struct s_140fea940_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[88];
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[52];
    uint32_t f0xa4_32;
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fea940_32) == 176, "");
struct s_140fea940_34 {
    uint8_t _pad_0x0[1676];
    uint8_t f0x68c_8;
    uint8_t _pad_0x68d[3];
    uint32_t f0x690_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fea940_34) == 1684, "");
struct s_140fea940_36 {
    uint8_t _pad_0x0[488];
    union { uint32_t f0x1e8_32; float f0x1e8_f32; };
    uint8_t _pad_0x1ec[4];
    uint8_t f0x1f0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fea940_36) == 497, "");
struct s_140fea940_38 {
    uint8_t _pad_0x0[140];
    uint32_t f0x8c_32;
    uint64_t f0x90_64;
    uint16_t f0x98_16;
    uint8_t f0x9a_8;
    uint8_t _pad_0x9b[2];
    uint8_t f0x9d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fea940_38) == 158, "");
struct s_140fea940_44 {
    uint8_t _pad_0x0[56];
    uint16_t f0x38_16;
    uint8_t _pad_0x3a[5];
    uint8_t f0x3f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fea940_44) == 64, "");
struct s_140fea940_48 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fea940_48) == 24, "");
#define s_140fea940_0 class_1465005f0

#define s_140fea940_0 class_1465005f0
struct class_1465005f0;
struct s_140004ce0_1;

int32_t sub_140fea940(struct s_140fea940_0 *a1, struct s_140fea940_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
