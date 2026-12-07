#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#define s_144c35760_34 s_14011d5f0_0
#define s_144c356e0_1 s_140607850_1
#define s_144c34620_32 s_1418ad510_34
#define s_144c34620_34 s_1418ad510_36
#define s_144c34620_35 s_1418ad510_37
#define s_144c34490_0 s_1409cb340_35
#define s_144c34580_0 s_1409cb340_35
#define s_144c34580_1 s_14012e780_1
#define s_144c34620_1 s_1400065c0_32
#define s_144c34620_36 s_140001440_32
#define s_144c34620_37 s_1401774e0_33
#define s_144c350a0_1 s_140006c10_32
#define s_144c354d0_32 s_144c350a0_32
#define s_144c35110_32 s_14007c4d0_32
#define s_144c35670_32 s_1400fabc0_1
#define s_144c356e0_32 s_140060340_1
#define s_144c35760_1 s_1400065c0_32
#define s_144c35760_32 s_140001550_32
#define s_144c35760_35 s_14013b5a0_40
#define s_144c35760_36 s_140003a10_33
#define s_144c35760_37 s_140003fc0_33

#define FD_SLOTS_class_146718080 FD_SLOTS_class_1463cd890 \
    fn_t vf49; \
    fn_t vf50; \
    fn_t vf51; \
    fn_t vf52; \
    fn_t vf53;
struct class_146718080_vtbl { FD_SLOTS_class_146718080 } __attribute__((packed));
_Static_assert(sizeof(struct class_146718080_vtbl) == 432, "");
#define FD_SLOTS_class_146718230 FD_SLOTS_class_146718080
struct class_146718230_vtbl { FD_SLOTS_class_146718230 } __attribute__((packed));
_Static_assert(sizeof(struct class_146718230_vtbl) == 432, "");
#define FD_FIELDS_class_146718080 FD_FIELDS_class_1463cd890 \
    uint8_t f0x98_8; \
    uint8_t _pad_0x99[7];
struct class_146718080 { union { struct class_146718080_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146718080 
#ifdef __cplusplus
void vf41(uint64_t a2, uint32_t a3); void vf5(); void vf7();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146718080) == 160, "");
#define FD_FIELDS_class_146718230 FD_FIELDS_class_146718080 \
    uint32_t f0xa0_32; \
    uint8_t _pad_0xa4[4];
struct class_146718230 { union { struct class_146718230_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146718230 
#ifdef __cplusplus
int32_t vf14(); int32_t vf15(); int32_t vf51(); int32_t vf52(struct s_1400065c0_32 *a2); struct class_146718230 * deleting_dtor(uint32_t a2); uint64_t vf16(); uint64_t vf49(); uint64_t vf50(struct s_140607850_1 *a2); void vf5(); void vf53();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146718230) == 168, "");
struct s_144c34490_32 {
    uint8_t _pad_0x0[324];
    uint32_t f0x144_32;
    uint8_t _pad_0x148[8];
    uint8_t f0x150_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c34490_32) == 337, "");
struct s_144c34620_33 {
    uint8_t _pad_0x0[76];
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[12];
    uint32_t f0x64_32;
    uint64_t f0x68_64;
    uint8_t _pad_0x70[12];
    uint32_t f0x7c_32;
    uint64_t f0x80_64;
    uint8_t _pad_0x88[12];
    uint32_t f0x94_32;
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[12];
    uint32_t f0xac_32;
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[12];
    uint32_t f0xc4_32;
    uint64_t f0xc8_64;
    uint8_t _pad_0xd0[12];
    uint32_t f0xdc_32;
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[12];
    uint32_t f0xf4_32;
    uint64_t f0xf8_64;
    uint8_t _pad_0x100[12];
    uint32_t f0x10c_32;
    uint64_t f0x110_64;
    uint8_t _pad_0x118[12];
    uint32_t f0x124_32;
    uint64_t f0x128_64;
    uint8_t _pad_0x130[12];
    uint32_t f0x13c_32;
    uint64_t f0x140_64;
    uint8_t _pad_0x148[12];
    uint32_t f0x154_32;
    uint64_t f0x158_64;
    uint8_t _pad_0x160[12];
    uint32_t f0x16c_32;
    uint64_t f0x170_64;
    uint8_t _pad_0x178[12];
    uint32_t f0x184_32;
    uint64_t f0x188_64;
    uint8_t _pad_0x190[12];
    uint32_t f0x19c_32;
    uint64_t f0x1a0_64;
    uint8_t _pad_0x1a8[12];
    uint32_t f0x1b4_32;
    uint64_t f0x1b8_64;
    uint8_t _pad_0x1c0[12];
    uint32_t f0x1cc_32;
    uint64_t f0x1d0_64;
    uint8_t _pad_0x1d8[12];
    uint32_t f0x1e4_32;
    uint64_t f0x1e8_64;
    uint8_t _pad_0x1f0[12];
    uint32_t f0x1fc_32;
    uint64_t f0x200_64;
    uint8_t _pad_0x208[12];
    uint32_t f0x214_32;
    uint64_t f0x218_64;
    uint8_t _pad_0x220[12];
    uint32_t f0x22c_32;
    uint64_t f0x230_64;
    uint8_t _pad_0x238[12];
    uint32_t f0x244_32;
    uint64_t f0x248_64;
    uint8_t _pad_0x250[12];
    uint32_t f0x25c_32;
    uint64_t f0x260_64;
    uint8_t _pad_0x268[12];
    uint32_t f0x274_32;
    uint64_t f0x278_64;
    uint8_t _pad_0x280[12];
    uint32_t f0x28c_32;
    uint64_t f0x290_64;
    uint8_t _pad_0x298[36];
    uint32_t f0x2bc_32;
    uint64_t f0x2c0_64;
    uint8_t _pad_0x2c8[12];
    uint32_t f0x2d4_32;
    uint64_t f0x2d8_64;
    uint8_t _pad_0x2e0[12];
    uint32_t f0x2ec_32;
    uint64_t f0x2f0_64;
    uint8_t _pad_0x2f8[12];
    uint32_t f0x304_32;
    uint64_t f0x308_64;
    uint8_t _pad_0x310[12];
    uint32_t f0x31c_32;
    uint64_t f0x320_64;
    uint8_t _pad_0x328[12];
    uint32_t f0x334_32;
    uint64_t f0x338_64;
    uint8_t _pad_0x340[12];
    uint32_t f0x34c_32;
    uint64_t f0x350_64;
    uint8_t _pad_0x358[12];
    uint32_t f0x364_32;
    uint64_t f0x368_64;
    uint8_t _pad_0x370[12];
    uint32_t f0x37c_32;
    uint64_t f0x380_64;
    uint8_t _pad_0x388[12];
    uint32_t f0x394_32;
    uint64_t f0x398_64;
    uint8_t _pad_0x3a0[12];
    uint32_t f0x3ac_32;
    uint64_t f0x3b0_64;
    uint8_t _pad_0x3b8[12];
    uint32_t f0x3c4_32;
    uint64_t f0x3c8_64;
    uint8_t _pad_0x3d0[12];
    uint32_t f0x3dc_32;
    uint64_t f0x3e0_64;
    uint8_t _pad_0x3e8[12];
    uint32_t f0x3f4_32;
    uint64_t f0x3f8_64;
    uint8_t _pad_0x400[12];
    uint32_t f0x40c_32;
    uint64_t f0x410_64;
    uint64_t f0x418_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c34620_33) == 1056, "");
struct s_144c350a0_32 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[156];
    uint64_t f0xd8_64;
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[16];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c350a0_32) == 256, "");
struct s_144c355a0_32 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[188];
    uint32_t f0x10c_32;
    uint8_t _pad_0x110[52];
    uint32_t f0x144_32;
    uint8_t _pad_0x148[8];
    uint8_t f0x150_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c355a0_32) == 337, "");
struct s_144c35760_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[64];
            uint32_t f0x40_32;
            union { uint32_t f0x44_32; float f0x44_f32; };
            uint8_t _pad_0x48[52];
            union { uint32_t f0x7c_32; float f0x7c_f32; };
            uint8_t _pad_0x80[4];
            union { uint32_t f0x84_32; float f0x84_f32; };
            uint8_t _pad_0x88[4];
            uint32_t f0x8c_32;
            uint32_t f0x90_32;
            uint32_t f0x94_32;
            uint32_t f0x98_32;
            uint32_t f0x9c_32;
            uint8_t _pad_0xa0[8];
            uint32_t f0xa8_32;
            uint8_t _pad_0xac[20];
            uint32_t f0xc0_32;
            uint8_t _pad_0xc4[20];
            uint64_t f0xd8_64;
            uint64_t f0xe0_64;
            uint64_t f0xe8_64;
            uint64_t f0xf0_64;
            uint64_t f0xf8_64;
            uint64_t f0x100_64;
            uint16_t f0x108_16;
            uint8_t _pad_0x10a[6];
            uint64_t f0x110_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[253];
            uint8_t f0xfd_8;
            uint8_t _pad1_0xfe[10];
            uint64_t f0x108_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c35760_33) == 280, "");
#define s_144c350a0_0 class_146718230

struct class_1463cd890;
struct class_146718080;
struct class_146718230;
struct class_1467183e0;
struct s_1409cb340_35;
struct s_1409cb340_35;
struct s_14012e780_1;
struct s_1400065c0_32;
struct s_140006c10_32;
struct s_140607850_1;
struct s_1400065c0_32;

extern const v256_t g_146184bc0;
extern const v256_t g_146184be0;
extern const v256_t g_146184c00;
extern const v256_t g_146184c20;
extern const uint8_t g_146718230[];

void sub_144c34490(struct s_144c34490_0 *a1, uint64_t a2, uint32_t a3);
uint64_t sub_144c34580(struct s_144c34580_0 *a1, struct s_144c34580_1 *a2, uint32_t a3);
int32_t sub_144c350a0(struct class_1463cd890 *a1, struct s_144c350a0_1 *a2);
void sub_144c35110(void *a1, void *a2, uint128_t a3, uint32_t a4, uint64_t a5);
void sub_144c35210(void *a1, void *a2, uint128_t a3, uint32_t a4, uint64_t a5);
uint64_t sub_144c35320(void *a1);
struct class_146718230 *sub_144c353a0(uint64_t a1);
struct class_146718230 *sub_144c353f0(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
