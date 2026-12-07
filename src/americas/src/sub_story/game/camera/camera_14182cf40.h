#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14182d1c0_0 s_1400016d0_33
#define s_14182d1c0_1 s_1400016d0_33
#define s_14182d290_1 s_1400016d0_33
#define s_14182cf40_32 s_14003d350_38
#define s_14182cf40_33 s_140051d40_34
#define s_14182d0b0_32 s_14003d350_38
#define s_14182d180_32 s_14003d350_38
#define s_14182d1c0_32 s_14038f2e0_39
#define s_14182d290_32 s_1400705e0_33
#define s_14182d290_33 s_1404184a0_43
#define s_14182d290_38 s_140100c00_39
#define s_14182d290_40 s_14003aff0_32
#define s_14182d290_41 s_140049890_34
#define s_141314580_1 s_140754e20_0

struct s_14182cff0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint8_t _pad_0x58[72];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182cff0_0) == 164, "");
struct s_14182d1c0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[179];
    uint8_t f0xb7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182d1c0_33) == 184, "");
struct s_14182d290_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182d290_0) == 32, "");
struct s_14182d290_34 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182d290_34) == 144, "");
struct s_14182d290_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182d290_35) == 40, "");
struct s_14182d290_36 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182d290_36) == 48, "");
struct s_14182d290_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[248];
    uint64_t f0x110_64;
    uint16_t f0x118_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182d290_37) == 282, "");
struct s_14182d290_39 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182d290_39) == 48, "");

struct class_1463b4f30;
struct class_1463b57f0;
struct s_140754e20_0;
struct s_14182cff0_0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_14182d290_0;
struct s_1400016d0_33;

int8_t sub_14182cff0(struct s_14182cff0_0 *a1, uint8_t a2);
int32_t sub_14182d1c0(struct s_14182d1c0_0 *a1, struct s_14182d1c0_1 *a2, uint32_t a3, struct s_141314580_1 *a4);
int8_t sub_14182d290(struct s_14182d290_0 *a1, struct s_14182d290_1 *a2);

#ifdef __cplusplus
}
#endif
