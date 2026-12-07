#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/animation/animation_140a62200.h"
#define s_144cf5fa0_1 s_140937e50_1
#define s_144cf6070_0 s_140937e50_1
#define s_144cf5fa0_32 s_140b21bb0_32
#define s_144cf6070_32 s_140b21bb0_32
#define s_144cf5fa0_33 s_140b21bb0_33
#define s_144cf6070_33 s_140b21bb0_33
#define s_144cf5fa0_34 s_140b21bb0_34
#define s_144cf6070_34 s_140b21bb0_34
#define s_144cf5fa0_35 s_140b21bb0_36
#define s_144cf5fa0_36 s_140b21bb0_37
#define s_144cf3650_0 s_14000b5b0_32
#define s_144cf3680_0 s_14039dc10_72
#define s_144cf36d0_0 s_14000b5b0_32
#define s_144cf3890_0 s_1408abf30_32
#define s_144cf3a10_0 s_1400fabc0_1
#define s_144cf4040_0 s_144cf3a50_0
#define s_144cf4180_0 s_144cf3a50_0
#define s_144cf42c0_0 s_144cf3a50_0
#define s_144cf4850_0 s_144cf3a50_0
#define s_144cf4f10_0 s_144cf3a50_0
#define s_144cf3ae0_0 s_140146de0_35
#define s_144cf4850_32 s_144cf3b00_0
#define s_144cf3e90_32 s_144cf3c60_0
#define s_144cf44a0_0 s_144cf3c60_0
#define s_144cf4850_33 s_144cf3c60_0
#define s_144cf5850_2 s_144cf3c60_0
#define s_144cf5850_33 s_144cf3c60_0
#define s_144cf3d90_2 s_140040ec0_34
#define s_144cf44a0_32 s_144cf3e90_0
#define s_144cf5850_32 s_144cf3e90_0
#define s_144cf4200_1 s_14007c4d0_32
#define s_144cf42b0_0 s_1406e18e0_32
#define s_144cf4350_1 s_14002eb40_45
#define s_144cf43a0_16 s_1400fabc0_1
#define s_144cf43a0_32 s_14002e3c0_35
#define s_144cf43b0_0 s_143211780_33
#define s_144cf44a0_33 s_140040ec0_34
#define s_144cf4800_0 s_14016a970_34
#define s_144cf4850_34 s_1400fabc0_1
#define s_144cf4c30_1 s_140118050_0
#define s_144cf4da0_1 s_140118050_0
#define s_144cf4f10_32 s_1400fabc0_1
#define s_144cf5100_16 s_1408a9ba0_16
#define s_144cf5100_32 s_1408a9ba0_16
#define s_144cf5100_33 s_1408a9ba0_16
#define s_144cf5100_34 s_1408a9ba0_16
#define s_144cf5230_32 s_140490ae0_38
#define s_144cf53c0_33 s_144cf53c0_32
#define s_144cf5550_32 s_1400fabc0_1
#define s_144cf5850_34 s_1400fabc0_1
#define s_144cf5b50_32 s_14005d3e0_42
#define s_144cf5b50_33 s_14002cd70_41
#define s_144cf5b50_34 s_140096f50_41
#define s_1408a9d80_0 s_140003fc0_0
#define s_1427102e0_0 s_1404fbb70_34
#define s_1451d2260_0 s_140006410_0

#define FD_SLOTS_class_146726400 FD_SLOTS_class_14633c410
struct class_146726400_vtbl { FD_SLOTS_class_146726400 } __attribute__((packed));
_Static_assert(sizeof(struct class_146726400_vtbl) == 224, "");
#define FD_FIELDS_class_146726400 FD_FIELDS_class_14633c410 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x4b[5]; \
            uint64_t f0x50_64;  \
            uint16_t f0x58_16; \
            uint16_t f0x5a_16; \
            uint8_t _pad_0x5c[324]; \
            uint32_t f0x1a0_32; \
            uint32_t f0x1a4_32; \
            uint32_t f0x1a8_32; \
            uint32_t f0x1ac_32; \
            uint32_t f0x1b0_32; \
            uint32_t f0x1b4_32; \
            uint32_t f0x1b8_32; \
            uint32_t f0x1bc_32; \
            uint8_t _pad_0x1c0[12]; \
            uint32_t f0x1cc_32; \
            uint8_t _pad_0x1d0[12]; \
            uint32_t f0x1dc_32; \
            uint32_t f0x1e0_32; \
            uint32_t f0x1e4_32; \
            uint32_t f0x1e8_32; \
            uint8_t f0x1ec_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x4b[13]; \
            uint32_t f0x58_32; \
        }; \
    };
struct class_146726400 { union { struct class_146726400_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146726400 
#ifdef __cplusplus
struct class_146726400 * ctor(); struct class_146726400 * deleting_dtor(uint32_t a2); uint64_t vf11(struct class_146696f80 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146726400) == 493, "");
struct s_144cf3770_0 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144cf3770_0) == 80, "");
struct s_144cf3990_0 {
    uint8_t _pad_0x0[256];
    uint32_t f0x100_32;
    uint8_t f0x104_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144cf3990_0) == 261, "");
struct s_144cf3a50_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[128];
            uint64_t f0x80_64;
            uint16_t f0x88_16;
            uint16_t f0x8a_16;
            uint8_t _pad_0x8c[100];
            uint32_t f0xf0_32;
            uint32_t f0xf4_32;
            uint32_t f0xf8_32;
            uint32_t f0xfc_32;
            uint8_t _pad_0x100[16];
            uint64_t f0x110_64;
            uint8_t _pad_0x118[24];
            uint64_t f0x130_64;
            uint32_t f0x138_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[136];
            uint32_t f0x88_32;
            uint8_t _pad1_0x8c[168];
            uint32_t f0x134_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144cf3a50_0) == 316, "");
struct s_144cf3b00_0 {
    uint8_t _pad_0x0[204];
    uint32_t f0xcc_32;
    uint8_t _pad_0xd0[32];
    uint64_t f0xf0_64;
    uint8_t _pad_0xf8[8];
    uint32_t f0x100_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144cf3b00_0) == 260, "");
struct s_144cf3c60_0 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint16_t f0x88_16;
    uint8_t _pad_0x8a[6];
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[48];
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
    uint32_t f0xd8_32;
    uint32_t f0xdc_32;
    uint8_t _pad_0xe0[48];
    uint64_t f0x110_64;
    uint8_t _pad_0x118[28];
    uint32_t f0x134_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144cf3c60_0) == 312, "");
struct s_144cf3c90_0 {
    uint8_t _pad_0x0[204];
    uint32_t f0xcc_32;
    uint8_t _pad_0xd0[32];
    uint64_t f0xf0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144cf3c90_0) == 248, "");
struct s_144cf3e90_0 {
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64;
    uint64_t f0xf8_64;
    uint32_t f0x100_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144cf3e90_0) == 260, "");
struct s_144cf4090_0 {
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64;
    uint8_t _pad_0x100[4];
    uint8_t f0x104_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144cf4090_0) == 261, "");
struct s_144cf4350_0 {
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64;
    uint8_t _pad_0x118[24];
    uint32_t f0x130_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144cf4350_0) == 308, "");
struct s_144cf53c0_32 {
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144cf53c0_32) == 280, "");
struct s_144cf5550_2 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint16_t f0x88_16;
    uint8_t _pad_0x8a[134];
    uint64_t f0x110_64;
    uint8_t _pad_0x118[28];
    uint32_t f0x134_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144cf5550_2) == 312, "");
#define s_144cf4ff0_32 class_146628a10
#define s_144cf6070_35 class_146628a10
#define s_144cf5230_1 class_146696f80
#define s_144cf53c0_1 class_146696f80
#define s_144cf5b50_1 class_146696f80
#define s_144cf53c0_0 class_146726400
#define s_144cf5550_0 class_146726400
#define s_144cf5850_0 class_146726400
#define s_144cf5b50_0 class_146726400

struct class_146726400;
struct s_140003fc0_0;
struct s_140b21df0_0;
struct s_1404fbb70_34;
struct s_14000b5b0_32;
struct s_14039dc10_72;
struct s_14000b5b0_32;
struct s_144cf3770_0;
struct s_1408abf30_32;
struct s_144cf3990_0;
struct s_1400fabc0_1;
struct s_144cf3a50_0;
struct s_140146de0_35;
struct s_144cf3b00_0;
struct s_144cf3c60_0;
struct s_144cf3c90_0;
struct s_140040ec0_34;
struct s_144cf3e90_0;
struct s_144cf3a50_0;
struct s_144cf4090_0;
struct s_144cf3a50_0;
struct s_14007c4d0_32;
struct s_1406e18e0_32;
struct s_144cf3a50_0;
struct s_144cf4350_0;
struct s_14002eb40_45;
struct s_143211780_33;
struct s_144cf3c60_0;
struct s_14016a970_34;
struct s_144cf3a50_0;
struct s_140118050_0;
struct s_140118050_0;
struct s_144cf3a50_0;
struct s_1408a9ba0_16;
#define s_144cf5230_1 class_146696f80
struct class_146696f80;
#define s_144cf53c0_1 class_146696f80
struct class_146696f80;
struct s_144cf5550_2;
struct s_144cf3c60_0;
#define s_144cf5b50_1 class_146696f80
struct class_146696f80;
struct s_140937e50_1;
struct s_140937e50_1;
#define s_144e23510_0 class_146696f80
struct class_146696f80;
#define s_144f64640_0 class_146696f80
struct class_146696f80;
struct s_140006410_0;

extern const v256_t g_146185a40;
extern const uint8_t g_146726400[];
extern uint64_t g_14abbecb8;

struct s_144cf3650_0 *sub_144cf3650(struct s_144cf3650_0 *a1);
void sub_144cf3670(void *a1, void *a2);
void sub_144cf3680(struct s_144cf3680_0 *a1);
void sub_144cf36d0(struct s_144cf36d0_0 *a1, uint128_t a2);
void sub_144cf3710(struct s_144cf3680_0 *a1, float a2);
void sub_144cf3770(struct s_144cf3770_0 *a1, float a2, uint128_t a3);
void sub_144cf3890(struct s_144cf3890_0 *a1);
struct s_144cf3990_0 *sub_144cf3990(struct s_144cf3990_0 *a1);
void sub_144cf3a10(struct s_144cf3a10_0 *a1);
void sub_144cf3a50(struct s_144cf3a50_0 *a1);
void sub_144cf3ae0(struct s_144cf3ae0_0 *a1, void *a2, uint128_t a3, uint128_t a4);
void sub_144cf3b00(struct s_144cf3b00_0 *a1);
void sub_144cf3c60(struct s_144cf3c60_0 *a1, void *a2);
void sub_144cf3c90(struct s_144cf3c90_0 *a1);
void sub_144cf3d90(void *a1, void *a2, struct s_144cf3d90_2 *a3);
void sub_144cf3e90(struct s_144cf3e90_0 *a1, void *a2);
void sub_144cf4040(struct s_144cf4040_0 *a1, uint64_t a2);
void sub_144cf4090(struct s_144cf4090_0 *a1, uint128_t a2);
void sub_144cf4180(struct s_144cf4180_0 *a1);
void sub_144cf41d0(struct s_144cf3b00_0 *a1, void *a2);
void sub_144cf4200(void *a1, struct s_144cf4200_1 *a2);
void sub_144cf42b0(struct s_144cf42b0_0 *a1);
struct s_144cf42c0_0 *sub_144cf42c0(struct s_144cf42c0_0 *a1);
void sub_144cf4350(struct s_144cf4350_0 *a1, struct s_144cf4350_1 *a2, uint32_t a3);
void sub_144cf43a0(void *a1, void *a2, uint32_t a3);
int32_t sub_144cf43b0(struct s_144cf43b0_0 *a1, uint128_t a2, uint128_t a3);
void sub_144cf44a0(struct s_144cf44a0_0 *a1, void *a2);
void sub_144cf4760(struct s_144cf44a0_0 *a1, void *a2);
void sub_144cf47f0(void *a1, void *a2);
void sub_144cf4800(struct s_144cf4800_0 *a1, uint32_t a2);
void sub_144cf4810(struct s_144cf4040_0 *a1, uint64_t a2, void *a3);
void sub_144cf4850(struct s_144cf4850_0 *a1);
void sub_144cf4c30(void *a1, struct s_144cf4c30_1 *a2);
void sub_144cf4da0(void *a1, struct s_144cf4da0_1 *a2);
void *sub_144cf4f10(struct s_144cf4f10_0 *a1, uint32_t a2);
int32_t class_146726400__vf5(void);
struct s_144cf5100_16 *class_146726400__vf6(uint64_t a1, struct s_1408a9d80_0 *a2);
int32_t class_146726400__vf7(uint64_t a1, void *a2);
__regs_t sub_144cf53c0(struct class_146726400 *a1, struct s_144cf53c0_1 *a2);
void sub_144cf5550(struct class_146726400 *a1, struct s_144f64640_0 *a2, struct s_144cf5550_2 *a3);
uint64_t sub_144cf5850(struct class_146726400 *a1, struct s_144e23510_0 *a2, struct s_144cf5850_2 *a3);
void *sub_144cf5b50(struct class_146726400 *a1, struct s_144cf5b50_1 *a2, uint32_t a3, struct s_1427102e0_0 *a4, uint8_t a5, uint32_t a6, uint32_t a7);
int8_t sub_144cf5f40(struct s_1451d2260_0 *a1, uint64_t a2, void *a3);
int32_t sub_144cf5f70(uint64_t a1, void *a2);
uint64_t sub_144cf5fa0(struct s_140b21df0_0 *a1, struct s_144cf5fa0_1 *a2, uint64_t a3, uint64_t a4);
void *sub_144cf6070(struct s_144cf6070_0 *a1);

#ifdef __cplusplus
}
#endif
