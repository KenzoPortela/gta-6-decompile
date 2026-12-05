#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c2faa0_32 s_1400016d0_33
#define s_140c2fea0_0 s_1400016d0_33
#define s_140c2ff20_0 s_1400016d0_33
#define s_140c2ff70_0 s_1400016d0_33
#define s_140c2faa0_0 s_1405295c0_0
#define s_140c2faa0_34 s_1401f7500_49
#define s_140c2faa0_37 s_140001440_32
#define s_140c2faa0_38 s_140505930_32
#define s_140c2faa0_39 s_140049ac0_43
#define s_140c2faa0_40 s_140384c90_32
#define s_140c2faa0_42 s_14056bda0_33
#define s_140c2faa0_43 s_1401a5f20_37
#define s_140c2faa0_44 s_14003b350_33
#define s_140c2ff70_33 s_14006a130_0
#define s_140c2ff70_34 s_14006a130_0

struct s_140c2faa0_33 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[3885];
    uint8_t f0xf45_8;
    uint8_t _pad_0xf46[3867];
    uint8_t f0x1e61_8;
    uint8_t _pad_0x1e62[20486];
    uint64_t f0x6e68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2faa0_33) == 28272, "");
struct s_140c2faa0_35 {
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2faa0_35) == 52, "");
struct s_140c2faa0_36 {
    uint8_t _pad_0x0[952];
    uint32_t f0x3b8_32;
    uint8_t _pad_0x3bc[7];
    uint8_t f0x3c3_8;
    uint8_t _pad_0x3c4[668];
    uint64_t f0x660_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2faa0_36) == 1640, "");
struct s_140c2faa0_41 {
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64;
    uint8_t _pad_0xf0[12];
    uint8_t f0xfc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2faa0_41) == 253, "");
struct s_140c2ff20_32 {
    uint8_t _pad_0x0[8046];
    uint8_t f0x1f6e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2ff20_32) == 8047, "");
struct s_140c2ff70_32 {
    uint8_t _pad_0x0[1632];
    uint64_t f0x660_64;
    uint64_t f0x668_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2ff70_32) == 1648, "");

struct s_1405295c0_0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;

int32_t sub_140c2faa0(struct s_140c2faa0_0 *a1);
int32_t sub_140c2fea0(struct s_140c2fea0_0 *a1);
int8_t sub_140c2ff20(struct s_140c2ff20_0 *a1);
int8_t sub_140c2ff70(struct s_140c2ff70_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
