#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f43f20_32 s_1400ef050_32
#define s_144f43f80_32 s_14002dec0_36
#define s_144f44240_33 s_141626270_37
#define s_144f44330_0 s_140007de0_32
#define s_144f44420_0 s_144f44370_0
#define s_144f44420_33 s_144f44370_32
#define s_144f44370_33 s_140003fc0_0
#define s_144f45cb0_0 s_144f44370_33
#define s_144f44420_32 s_140001550_32
#define s_144f44420_36 s_140004850_16
#define s_144f44420_37 s_140003340_34
#define s_144f44420_38 s_140014250_35
#define s_144f44420_40 s_140001140_32
#define s_144f44420_41 s_140014250_35
#define s_144f44420_42 s_140003340_34
#define s_144f44420_43 s_140014250_35
#define s_144f44420_44 s_144f44420_39
#define s_144f44420_45 s_140004850_16
#define s_144f44420_46 s_14014f820_33
#define s_144f44420_47 s_1405f85e0_34
#define s_144f44420_49 s_1405f85e0_34
#define s_144f44420_50 s_140014250_35
#define s_144f44420_51 s_140001830_35
#define s_144f44420_52 s_140003a10_33
#define s_144f44420_53 s_14002dec0_36
#define s_144f44420_54 s_1404f4210_35
#define s_144f44420_55 s_1405f85e0_34
#define s_144f44420_56 s_14014f820_33
#define s_144f44420_57 s_140003a10_33
#define s_144f44420_58 s_14002dec0_36
#define s_144f44420_59 s_140014250_35
#define s_144f44420_60 s_140014250_35
#define s_144f44420_61 s_140001830_35
#define s_144f44420_62 s_140003a10_33
#define s_144f44420_63 s_14002dec0_36
#define s_144f44420_64 s_14002dec0_36
#define s_144f44420_65 s_140003a10_33

struct s_144f441b0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f441b0_0) == 72, "");
struct s_144f44240_32 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[15];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f44240_32) == 104, "");
struct s_144f44330_1 {
    uint8_t _pad_0x0[44];
    uint16_t f0x2c_16;
    uint8_t _pad_0x2e[30];
    uint16_t f0x4c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f44330_1) == 78, "");
struct s_144f44370_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f44370_0) == 20, "");
struct s_144f44370_32 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[16];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[8];
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f44370_32) == 168, "");
struct s_144f44420_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[39];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[24];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[8];
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f44420_34) == 184, "");
struct s_144f44420_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[48];
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f44420_35) == 80, "");
struct s_144f44420_39 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f44420_39) == 152, "");
struct s_144f44420_48 {
    uint8_t _pad_0x0[32];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint8_t _pad_0x28[4];
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f44420_48) == 48, "");

struct s_144f441b0_0;
struct s_140007de0_32;
struct s_144f44330_1;
struct s_144f44370_0;
struct s_144f44370_0;
struct s_140003fc0_0;

extern uint32_t g_147894bd4;

void sub_144f43f20(void *a1);
void sub_144f43f80(void *a1, void *a2, void *a3, void *a4);
void sub_144f44030(void *a1, void *a2, void *a3, void *a4);
void sub_144f441b0(struct s_144f441b0_0 *a1, uint64_t a2);
void sub_144f44240(void *a1, void *a2, uint32_t a3);
void sub_144f44330(struct s_144f44330_0 *a1, struct s_144f44330_1 *a2);
void sub_144f44370(struct s_144f44370_0 *a1);
void sub_144f44420(struct s_144f44420_0 *a1, void *a2);
void sub_144f45cb0(struct s_144f45cb0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
