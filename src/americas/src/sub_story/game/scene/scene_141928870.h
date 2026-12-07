#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141928870_32 s_14002cd70_0
#define s_141928870_33 s_14002cd70_0
#define s_141928870_0 s_1419274d0_0
#define s_141928870_34 s_1419274d0_35
#define s_141928870_35 s_1419274d0_36
#define s_141928870_36 s_140cf3820_35
#define s_141928870_37 s_1419274d0_45
#define s_141928870_38 s_1415fe650_48
#define s_141928870_39 s_14001de10_33
#define s_141928870_42 s_1415fe650_50
#define s_141928870_45 s_14001bfc0_32
#define s_141928870_48 s_14001bfc0_32
#define s_141928870_49 s_140218410_32
#define s_141928870_50 s_1400095a0_32

struct s_141928870_3 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141928870_3) == 92, "");
struct s_141928870_40 {
    uint8_t _pad_0x0[144];
    uint8_t f0x90_8;
    uint8_t f0x91_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141928870_40) == 146, "");
struct s_141928870_41 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[15136];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141928870_41) == 15160, "");
struct s_141928870_43 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[15136];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141928870_43) == 15160, "");
struct s_141928870_44 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[15136];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141928870_44) == 15160, "");
struct s_141928870_46 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[15136];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141928870_46) == 15160, "");
struct s_141928870_47 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141928870_47) == 48, "");

struct class_146697800;
struct s_141928870_3;

int32_t sub_141928870(struct class_146697800 *a1, uint64_t a2, uint64_t a3, struct s_141928870_3 *a4);

#ifdef __cplusplus
}
#endif
