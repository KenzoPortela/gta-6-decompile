#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141be8920_32 s_14019c3e0_33
#define s_141be8920_33 s_1406052b0_33
#define s_141be8000_33 s_140096f50_37
#define s_141be8000_35 s_1400720b0_38
#define s_141be8000_36 s_140216230_35
#define s_141be8000_37 s_14001de10_33
#define s_141be8000_39 s_14001de10_33
#define s_141be8000_41 s_14001de10_33
#define s_141be8000_43 s_14001de10_33
#define s_141be8000_44 s_14001de10_33
#define s_141be8000_45 s_140060340_1
#define s_141be8000_46 s_14001bfc0_32
#define s_141be8000_48 s_14001de10_33
#define s_141be8920_34 s_14001de10_33
#define s_141be8920_35 s_14029af50_1
#define s_141be8920_36 s_14001bfc0_32
#define s_141be8b60_32 s_140003fc0_36
#define s_141be8b60_33 s_140003fc0_36
#define s_141be8b60_34 s_140003fc0_36

struct s_141be8000_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141be8000_32) == 64, "");
struct s_141be8000_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141be8000_34) == 56, "");
struct s_141be8000_38 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141be8000_38) == 15160, "");
struct s_141be8000_40 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[15136];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141be8000_40) == 15160, "");
struct s_141be8000_42 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[15136];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141be8000_42) == 15160, "");
struct s_141be8000_47 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141be8000_47) == 15160, "");
struct s_141be88b0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[156];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[48];
    uint64_t f0xd4_64;
    uint16_t f0xdc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141be88b0_0) == 222, "");
struct s_141be8b60_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[120];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[12];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[8];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[8];
    uint64_t f0xb0_64;
    uint32_t f0xb8_32;
    uint16_t f0xbc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141be8b60_0) == 190, "");
#define s_141be8920_0 class_146696f80

struct class_146697940;
struct s_141be88b0_0;
#define s_141be8920_0 class_146696f80
struct class_146696f80;
struct s_141be8b60_0;

extern const v256_t g_146182080;
extern const v256_t g_146182160;

void sub_141be88b0(struct s_141be88b0_0 *a1, uint32_t a2);
void sub_141be8920(struct s_141be8920_0 *a1, void *a2);
void sub_141be8b60(struct s_141be8b60_0 *a1);

#ifdef __cplusplus
}
#endif
