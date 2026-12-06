#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140fca6f0_34 s_1400016d0_33
#define s_140fcb500_33 s_1400016d0_33
#define s_140fca460_1 s_1406d2d80_0
#define s_140fca6f0_1 s_1406d2d80_0
#define s_140fcb500_1 s_1406d2d80_0
#define s_140fca460_32 s_1406d3150_0
#define s_140fca6f0_33 s_1406d3150_0
#define s_140fcb500_32 s_1406d3150_0
#define s_140fca460_33 s_140937c20_0
#define s_140fca5c0_33 s_140001440_32
#define s_140fca5c0_34 s_140007210_32
#define s_140fca5c0_35 s_140007210_32
#define s_140fcb500_38 s_140fca6f0_32
#define s_140fca6f0_36 s_1409a7260_0
#define s_140fca6f0_37 s_140001440_34
#define s_140fca880_34 s_140001440_34
#define s_140fca880_35 s_140001440_34
#define s_140fca880_40 s_1402f0ce0_32
#define s_140fcb500_35 s_14003d350_38
#define s_140fcb500_36 s_140040120_33
#define s_140fcb500_39 s_140040120_33
#define s_140fcb500_40 s_140047cd0_0
#define s_140fcb500_41 s_1405bcab0_39
#define s_140fcb500_42 s_14002eb40_36
#define s_140fcb500_43 s_14006e770_32
#define s_140fcb500_44 s_14000b5b0_33
#define s_140fcb500_45 s_140002b30_32
#define s_140fcb500_47 s_140150220_38
#define s_140fcb500_48 s_14003d350_38
#define s_140fcb500_49 s_140002b30_32
#define s_140fcb500_50 s_14003d350_38
#define s_140fcb500_51 s_140001440_32

#define FD_SLOTS_class_146509800 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_146509800_vtbl { FD_SLOTS_class_146509800 } __attribute__((packed));
_Static_assert(sizeof(struct class_146509800_vtbl) == 88, "");
#define FD_FIELDS_class_146509800 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[4]; \
            uint32_t f0xc_32; \
        }; \
    };
struct class_146509800 { union { struct class_146509800_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146509800 
#ifdef __cplusplus
int32_t vf8(struct s_140fca5c0_1 *a2); struct class_146509800 * ctor(); uint64_t vf9(struct s_14141ba70_33 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146509800) == 16, "");
struct s_140fca5c0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[272];
    uint32_t f0x118_32;
    uint32_t f0x11c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fca5c0_1) == 288, "");
struct s_140fca5c0_32 {
    uint8_t _pad_0x0[2192];
    uint64_t f0x890_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fca5c0_32) == 2200, "");
struct s_140fca6f0_32 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint8_t _pad_0x8[4];
            union { uint32_t f0xc_32; float f0xc_f32; };
            uint8_t _pad_0x10[32];
            uint8_t f0x30_8;
            uint8_t _pad_0x31[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint32_t f0x30_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fca6f0_32) == 52, "");
struct s_140fca6f0_35 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fca6f0_35) == 48, "");
struct s_140fca6f0_38 {
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[85];
    uint8_t f0xe9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fca6f0_38) == 234, "");
struct s_140fca880_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
    uint8_t f0x18_8;
    uint8_t _pad_0x19[215];
    uint64_t f0xf0_64;
    uint8_t _pad_0xf8[24];
    uint8_t f0x110_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fca880_1) == 273, "");
struct s_140fca880_32 {
    uint8_t _pad_0x0[1760];
    uint32_t f0x6e0_32;
    uint8_t _pad_0x6e4[428];
    uint64_t f0x890_64;
    uint8_t _pad_0x898[28];
    uint32_t f0x8b4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fca880_32) == 2232, "");
struct s_140fca880_33 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fca880_33) == 52, "");
struct s_140fca880_43 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[408];
    uint8_t f0x1a0_8;
    uint8_t f0x1a1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fca880_43) == 418, "");
struct s_140fca880_44 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[248];
    uint64_t f0x100_64;
    uint8_t _pad_0x108[152];
    uint8_t f0x1a0_8;
    uint8_t f0x1a1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fca880_44) == 418, "");
struct s_140fcb500_34 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[63587];
    uint32_t f0xf874_32;
    uint64_t f0xf878_64;
    uint8_t _pad_0xf880[5176];
    uint32_t f0x10cb8_32;
    uint8_t _pad_0x10cbc[4];
    uint64_t f0x10cc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fcb500_34) == 68808, "");
struct s_140fcb500_37 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fcb500_37) == 80, "");
struct s_140fcb500_46 {
    uint8_t _pad_0x0[808];
    uint64_t f0x328_64;
    uint16_t f0x330_16;
    uint8_t _pad_0x332[6];
    uint32_t f0x338_32;
    uint8_t _pad_0x33c[3356];
    uint8_t f0x1058_8;
    uint8_t _pad_0x1059[370];
    uint8_t f0x11cb_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fcb500_46) == 4556, "");
struct s_140fcb500_52 {
    uint8_t _pad_0x0[1568];
    uint32_t f0x620_32;
    uint32_t f0x624_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fcb500_52) == 1576, "");
#define s_140fca6f0_0 class_146505a00
#define s_140fca880_36 class_146628a10
#define s_140fca880_37 class_146628a10
#define s_140fca880_38 class_146628a10
#define s_140fca880_39 class_146628a10
#define s_140fca880_41 class_146628a10
#define s_140fca880_42 class_146628a10

struct class_146505a00;
struct class_1465065a0;
struct class_146509520;
struct class_146509800;
struct class_14650a610;
struct s_1406d2d80_0;
struct s_140fca5c0_1;
struct s_1406d2d80_0;
struct s_140fca880_1;
struct s_1406d2d80_0;

extern uint64_t g_148fe2ff8;
extern uint64_t g_148fe3000;

int8_t sub_140fca570(void *a1, uint16_t a2, void *a3, uint16_t a4);

#ifdef __cplusplus
}
#endif
