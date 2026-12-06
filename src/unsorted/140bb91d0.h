#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140bb9360_0 s_140bb91d0_0
#define s_140bb9930_1 s_140bb91d0_1
#define s_140bb93f0_0 s_140bb91d0_32
#define s_140bb91d0_34 s_1402720a0_2
#define s_140bb91d0_35 s_1400fd5e0_32
#define s_140bb91d0_36 s_14026b040_34
#define s_140bb9680_33 s_140001140_32
#define s_140bb9930_32 s_140291a00_51
#define s_140bb9930_33 s_140384c90_32
#define s_140bb9930_34 s_14038fb80_32
#define s_140bb9930_35 s_140001440_34
#define s_140bb9930_37 s_140001440_34
#define s_140bb9930_38 s_14000b830_32

#define FD_SLOTS_class_1462036f0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12;
struct class_1462036f0_vtbl { FD_SLOTS_class_1462036f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462036f0_vtbl) == 104, "");
#define FD_FIELDS_class_1462036f0 \
    uint8_t _pad_0x8[16]; \
    uint64_t f0x18_64; \
    uint64_t f0x20_64; \
    uint32_t f0x28_32; \
    uint32_t f0x2c_32; \
    uint32_t f0x30_32; \
    uint32_t f0x34_32; \
    uint32_t f0x38_32; \
    uint8_t _pad_0x3c[64]; \
    uint32_t f0x7c_32; \
    uint8_t _pad_0x80[16]; \
    uint32_t f0x90_32; \
    uint32_t f0x94_32; \
    uint32_t f0x98_32; \
    uint8_t _pad_0x9c[4]; \
    uint32_t f0xa0_32; \
    uint32_t f0xa4_32; \
    uint32_t f0xa8_32; \
    uint8_t _pad_0xac[4]; \
    uint32_t f0xb0_32; \
    uint32_t f0xb4_32; \
    uint32_t f0xb8_32; \
    uint8_t _pad_0xbc[4]; \
    uint32_t f0xc0_32; \
    uint32_t f0xc4_32; \
    union { uint32_t f0xc8_32; float f0xc8_f32; }; \
    uint8_t _pad_0xcc[64]; \
    uint32_t f0x10c_32; \
    uint8_t _pad_0x110[80]; \
    uint32_t f0x160_32; \
    uint8_t _pad_0x164[84]; \
    uint32_t f0x1b8_32; \
    uint8_t _pad_0x1bc[84]; \
    uint32_t f0x210_32; \
    uint32_t f0x214_32; \
    uint8_t _pad_0x218[40]; \
    uint32_t f0x240_32; \
    uint32_t f0x244_32;
struct class_1462036f0 { union { struct class_1462036f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462036f0 
#ifdef __cplusplus
int32_t vf11(struct s_14262b7f0_1 *a2, uint32_t a3); int32_t vf6(struct s_1404e3040_0 *a2, struct s_140003730_35 *a3); int8_t vf10(int32_t a2, void *a3); struct class_1462036f0 * ctor(uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint64_t a7, uint32_t a8, uint64_t a9, uint32_t a10, uint32_t a11, uint32_t a12, uint64_t a13, uint64_t a14, uint32_t a15, uint32_t a16, uint32_t a17, uint64_t a18, uint32_t a19, uint64_t a20, uint32_t a21, uint64_t a22, uint32_t a23, uint64_t a24, uint32_t a25, uint32_t a26, uint64_t a27, uint32_t a28, uint32_t a29);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462036f0) == 584, "");
struct s_140bb91d0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t f0x8_8;
            uint8_t _pad_0x9[3];
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            union { uint32_t f0x14_32; float f0x14_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb91d0_0) == 24, "");
struct s_140bb91d0_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb91d0_1) == 160, "");
struct s_140bb91d0_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[80];
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint8_t _pad_0x78[40];
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    uint8_t _pad_0xac[4];
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint8_t _pad_0xb8[68];
    uint32_t f0xfc_32;
    uint8_t _pad_0x100[84];
    uint32_t f0x154_32;
    uint8_t _pad_0x158[84];
    uint32_t f0x1ac_32;
    uint8_t _pad_0x1b0[80];
    uint32_t f0x200_32;
    uint8_t _pad_0x204[4];
    uint32_t f0x208_32;
    uint32_t f0x20c_32;
    uint8_t _pad_0x210[36];
    uint32_t f0x234_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb91d0_32) == 568, "");
struct s_140bb91d0_33 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb91d0_33) == 144, "");
struct s_140bb9680_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb9680_32) == 28, "");
struct s_140bb9930_2 {
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb9930_2) == 216, "");
struct s_140bb9930_36 {
    uint8_t _pad_0x0[192];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[28];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb9930_36) == 232, "");

struct class_1462036f0;
struct class_146400e18;
struct s_140bb91d0_0;
struct s_140bb91d0_1;
struct s_140bb91d0_0;
struct s_140bb91d0_32;
struct s_140bb91d0_1;
struct s_140bb9930_2;

extern const uint8_t g_1462036f0[];
extern uint8_t g_149891cc0[];
extern uint8_t g_149891cc1;
extern uint8_t g_149891f10[];
extern uint64_t g_149891f18;
extern uint64_t g_149891f20;
extern uint64_t g_1498ad7a0;

void sub_140bb91d0(struct s_140bb91d0_0 *a1, struct s_140bb91d0_1 *a2);
void *sub_140bb9320(void *a1, uint16_t a2, uint32_t a3);
void sub_140bb9360(struct s_140bb9360_0 *a1, void *a2);
void sub_140bb93f0(struct s_140bb93f0_0 *a1);
void sub_140bb9650(void *a1);
void sub_140bb9660(void *a1);
uint64_t sub_140bb9680(uint32_t a1, void *a2);
void sub_140bb9930(void *a1, struct s_140bb9930_1 *a2, struct s_140bb9930_2 *a3);

#ifdef __cplusplus
}
#endif
