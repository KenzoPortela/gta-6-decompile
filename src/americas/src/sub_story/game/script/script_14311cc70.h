#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14311cc70_0 s_1406492d0_0
#define s_14311cc70_32 s_140001440_34
#define s_14311cc70_34 s_14031c590_0
#define s_14311cc70_35 s_14000b0e0_35
#define s_14311cc70_36 s_140581910_39
#define s_14311cc70_37 s_1400065c0_32
#define s_14311cc70_38 s_14000b0e0_35
#define s_14311cc70_41 s_14000b0e0_35
#define s_14311cc70_42 s_140581910_39
#define s_14311cc70_43 s_1400065c0_32
#define s_14311cc70_44 s_140164480_33
#define s_14311d7d0_32 s_14000b0e0_35
#define s_14311d7d0_34 s_1400065c0_32
#define s_14311d7d0_35 s_14000b0e0_35
#define s_14311d7d0_36 s_1400065c0_32
#define s_14311dcf0_0 s_140581910_39
#define s_14311dcf0_32 s_1400065c0_32

struct s_14311cc70_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[280];
    uint32_t f0x138_32;
    uint8_t _pad_0x13c[532];
    uint8_t f0x350_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14311cc70_33) == 849, "");
struct s_14311cc70_39 {
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint16_t f0x5_16;
    uint8_t f0x7_8;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14311cc70_39) == 32, "");
struct s_14311cc70_40 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14311cc70_40) == 16, "");
struct s_14311cc70_45 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14311cc70_45) == 32, "");
struct s_14311cc70_46 {
    uint8_t _pad_0x0[4];
    uint8_t f0x4_8;
    uint8_t _pad_0x5[3];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14311cc70_46) == 32, "");
struct s_14311cc70_47 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14311cc70_47) == 32, "");
struct s_14311cc70_48 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14311cc70_48) == 16, "");
struct s_14311d7d0_33 {
    uint8_t _pad_0x0[194960];
    uint8_t f0x2f990_8;
    uint8_t _pad_0x2f991[47];
    uint32_t f0x2f9c0_32;
    uint8_t _pad_0x2f9c4[60];
    uint64_t f0x2fa00_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14311d7d0_33) == 195080, "");

struct s_1406492d0_0;
struct s_140581910_39;

int32_t sub_14311cc70(struct s_14311cc70_0 *a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5);
int32_t sub_14311d7d0(uint32_t a1, uint32_t a2, void *a3, void *a4);
int8_t sub_14311dcf0(struct s_14311dcf0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
