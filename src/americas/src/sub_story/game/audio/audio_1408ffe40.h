#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#define s_1408ffe40_1 s_1400016d0_33
#define s_1408ffec0_0 s_1400016d0_33
#define s_1408ffe40_0 s_140330020_0
#define s_1409007b0_0 s_1405dfdc0_0
#define s_1409007b0_1 s_1405dfdc0_0
#define s_1409007b0_32 s_1405dfdc0_32
#define s_1409007b0_33 s_1405dfdc0_32
#define s_1408ffe40_2 s_140088f00_0
#define s_1408ffec0_32 s_140001550_33
#define s_1408ffec0_33 s_140014c20_0
#define s_1408ffec0_34 s_1400095e0_32
#define s_1408ffec0_35 s_14004cb50_0
#define s_1408ffec0_36 s_1400095e0_32
#define s_1408ffec0_37 s_140001140_32
#define s_1408ffec0_38 s_140014c20_0
#define s_1408ffec0_39 s_1400095e0_32
#define s_1408ffec0_40 s_140001550_33
#define s_1408ffec0_41 s_1400095e0_32
#define s_1408ffec0_42 s_14004cb50_0
#define s_1408ffec0_43 s_140014c20_0
#define s_1408ffec0_44 s_1400095e0_32
#define s_1408ffec0_45 s_140014c20_0
#define s_1408ffec0_46 s_1400095e0_32
#define s_140900750_32 s_140003730_35
#define s_140900770_32 s_14002dec0_2
#define s_140900790_32 s_14000b5b0_32
#define s_1409007e0_32 s_140057c80_38
#define s_140900840_32 s_140050480_35
#define s_140900890_32 s_140050480_35
#define s_1409008b0_32 s_140057c80_38
#define s_1409008d0_32 s_140003730_35
#define s_1409008f0_32 s_140003340_34
#define s_140900910_32 s_1400ca9a0_35
#define s_140900960_32 s_140050480_35
#define s_140900990_0 s_140026960_0
#define s_140900990_32 s_1400778c0_32
#define s_140900990_33 s_1401d71a0_32
#define s_1409009c0_32 s_1403d9640_32
#define s_140900a10_32 s_140003340_34
#define s_140900a30_32 s_14003aff0_32
#define s_140900a50_32 s_140003730_35
#define s_140900aa0_0 s_140026960_0
#define s_140900aa0_32 s_14014a8e0_50
#define s_140900aa0_33 s_1401d71a0_32
#define s_140900ad0_32 s_1400f0f10_33
#define s_140900af0_32 s_14061c460_0
#define s_140900b10_1 s_1400095e0_32
#define s_140900d30_32 s_140057c80_38
#define s_140900d50_32 s_140050480_35
#define s_140900d70_32 s_140003340_34
#define s_140900d90_32 s_140040480_32

#define FD_SLOTS_class_1463df710 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463df710_vtbl { FD_SLOTS_class_1463df710 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463df710_vtbl) == 72, "");
#define FD_SLOTS_class_1463df760 FD_SLOTS_class_1466c7160 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1463df760_vtbl { FD_SLOTS_class_1463df760 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463df760_vtbl) == 56, "");
#define FD_SLOTS_class_1463e1100 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463e1100_vtbl { FD_SLOTS_class_1463e1100 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e1100_vtbl) == 72, "");
#define FD_FIELDS_class_1463df710 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[112]; \
    uint32_t f0x7c_32; \
    uint8_t _pad_0x80[28]; \
    uint32_t f0x9c_32; \
    uint8_t _pad_0xa0[16]; \
    uint32_t f0xb0_32; \
    uint64_t f0xb4_64; \
    uint64_t f0xbc_64; \
    uint16_t f0xc4_16; \
    uint8_t _pad_0xc6[34]; \
    uint64_t f0xe8_64; \
    uint32_t f0xf0_32; \
    uint8_t _pad_0xf4[4];
struct class_1463df710 { union { struct class_1463df710_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463df710 
#ifdef __cplusplus
int32_t vf4(); struct class_1463df710 * ctor(); struct class_1463df710 * vf3(uint32_t a2); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463df710) == 248, "");
#define FD_FIELDS_class_1463df760 FD_FIELDS_class_1466c7160
struct class_1463df760 { union { struct class_1463df760_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463df760 
#ifdef __cplusplus
struct class_1463df760 * ctor(struct class_1463df710 *a2); struct class_1463df760 * ctor_2(struct class_1463df7a0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463df760) == 1640, "");
#define FD_FIELDS_class_1463e1100 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[12]; \
    uint64_t f0x18_64; \
    uint64_t f0x20_64; \
    uint8_t _pad_0x28[16]; \
    uint16_t f0x38_16; \
    uint16_t f0x3a_16; \
    uint16_t f0x3c_16; \
    uint16_t f0x3e_16; \
    uint32_t f0x40_32; \
    uint8_t f0x44_8; \
    uint32_t f0x45_32; \
    uint8_t _pad_0x49[1]; \
    uint64_t f0x4a_64; \
    uint16_t f0x52_16; \
    uint16_t f0x54_16; \
    uint8_t _pad_0x56[2];
struct class_1463e1100 { union { struct class_1463e1100_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e1100 
#ifdef __cplusplus
int32_t vf4(); struct class_1463e1100 * ctor(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e1100) == 88, "");
struct s_140900790_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140900790_0) == 24, "");
struct s_140900b10_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[24];
            uint64_t f0x28_64;
            uint8_t _pad_0x30[16];
            uint32_t f0x40_32;
            uint8_t _pad_0x44[4];
            uint8_t f0x48_8;
            uint8_t f0x49_8;
            uint8_t f0x4a_8;
            uint8_t _pad_0x4b[1];
            uint8_t f0x4c_8;
            uint8_t f0x4d_8;
            uint8_t _pad_0x4e[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[72];
            uint64_t f0x48_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140900b10_0) == 80, "");
#define s_140900c60_1 class_1463df710

struct class_1463df760;
struct class_1463e1100;
struct class_1463e2020;
struct class_146505540;
struct class_146505740;
struct s_140330020_0;
struct s_1400016d0_33;
struct s_140088f00_0;
struct s_1400016d0_33;
struct s_140900790_0;
struct s_1405dfdc0_0;
struct s_1405dfdc0_0;
struct s_140026960_0;
struct s_140900b10_0;
struct s_1400095e0_32;
#define s_140900c60_1 class_1463df710
struct class_1463df710;

extern const uint8_t g_1463df760[];
extern const uint8_t g_1463e1100[];
extern const uint8_t g_146505540[];
extern const uint8_t g_146505740[];
extern uint64_t g_148fe0c98;
extern uint8_t g_148fe0ca0[];
extern uint64_t g_148fe0d00;

void sub_1408ffe40(struct s_1408ffe40_0 *a1, struct s_1408ffe40_1 *a2, struct s_1408ffe40_2 *a3, uint64_t a4, uint8_t a5, uint8_t a6);
int32_t sub_1408ffec0(struct s_1408ffec0_0 *a1, uint64_t a2);
void sub_140900750(void *a1, struct class_146505740 *a2);
int8_t sub_140900770(void *a1);
int8_t sub_140900790(struct s_140900790_0 *a1);
uint64_t sub_1409007b0(struct s_1409007b0_0 *a1, struct s_1409007b0_1 *a2, void *a3);
int32_t sub_1409007e0(void *a1);
int8_t sub_140900830(uint32_t a1);
void sub_140900840(void *a1, struct class_146505540 *a2);
void sub_140900890(void *a1, struct class_146505540 *a2);
void sub_1409008b0(void *a1, void *a2);
void sub_1409008d0(void *a1, void *a2);
void sub_1409008f0(void *a1, struct class_146505740 *a2);
int32_t sub_140900910(void *a1);
void *sub_140900930(void *a1);
void sub_140900960(void *a1, void *a2);
uint64_t sub_140900980(uint32_t a1, void *a2, uint32_t a3);
int8_t sub_140900990(struct s_140900990_0 *a1);
int8_t sub_1409009c0(void *a1);
void sub_140900a10(void *a1, void *a2);
void sub_140900a30(void *a1, void *a2);
void sub_140900a50(void *a1, void *a2);
int8_t sub_140900ad0(void *a1);
void sub_140900af0(void *a1, void *a2);
void sub_140900b10(struct s_140900b10_0 *a1, struct s_140900b10_1 *a2);
void sub_140900d30(void *a1, void *a2);
void sub_140900d50(void *a1, void *a2);
int32_t sub_140900d70(void *a1, void *a2);
int32_t sub_140900d90(void *a1);

#ifdef __cplusplus
}
#endif
