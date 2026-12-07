#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ac0.h"
#define s_1410a5110_33 s_1400016d0_33
#define s_1410a5110_32 s_140214df0_32
#define s_1410a54f0_0 s_140be5a70_0
#define s_1410a5110_35 s_140001440_32
#define s_1410a5110_36 s_140921490_36
#define s_1410a5ac0_33 s_1410a5110_37
#define s_1410a5110_38 s_1400eeb70_35
#define s_1410a5390_1 s_140032520_53
#define s_1410a54f0_32 s_140052c00_37
#define s_1410a54f0_33 s_140001440_34
#define s_1410a5620_32 s_140002b30_32
#define s_1410a5620_33 s_140551300_33
#define s_1410a5a80_0 s_140051d40_34
#define s_1410a5ac0_32 s_1400efa40_32
#define s_1400b25e0_0 s_14004d4a0_0
#define s_14017c310_0 s_14004d4a0_0
#define s_140264ac0_0 s_14004d4a0_0
#define s_1404b8950_0 s_14004d4a0_0
#define s_1404f7610_1 s_1400016d0_33
#define s_142571130_0 s_140005a50_0
#define s_1450718c0_0 s_1400016d0_33
#define s_1450a1410_0 s_14002fc40_0

#define FD_SLOTS_class_146476120 FD_SLOTS_class_14647ba30
struct class_146476120_vtbl { FD_SLOTS_class_146476120 } __attribute__((packed));
_Static_assert(sizeof(struct class_146476120_vtbl) == 88, "");
#define FD_FIELDS_class_146476120 FD_FIELDS_class_14647ba30 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x18_64;  \
            uint8_t _pad_0x20[16]; \
            union { uint32_t f0x30_32; float f0x30_f32; }; \
            union { uint32_t f0x34_32; float f0x34_f32; }; \
            union { uint32_t f0x38_32; float f0x38_f32; }; \
            union { uint32_t f0x3c_32; float f0x3c_f32; }; \
            union { uint32_t f0x40_32; float f0x40_f32; }; \
            uint8_t _pad_0x44[4]; \
            union { uint32_t f0x48_32; float f0x48_f32; }; \
            union { uint32_t f0x4c_32; float f0x4c_f32; }; \
            union { uint32_t f0x50_32; float f0x50_f32; }; \
            union { uint32_t f0x54_32; float f0x54_f32; }; \
            union { uint32_t f0x58_32; float f0x58_f32; }; \
            uint8_t _pad_0x5c[20]; \
            union { uint32_t f0x70_32; float f0x70_f32; }; \
            uint32_t f0x74_32; \
            uint8_t f0x78_8; \
            uint8_t f0x79_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x18[88]; \
            uint64_t f0x70_64; \
            uint16_t f0x78_16; \
        }; \
    };
struct class_146476120 { union { struct class_146476120_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146476120 
#ifdef __cplusplus
int8_t vf5(); struct class_146476120 * ctor(void *a2, struct class_146476180 *a3); uint64_t vf4(); uint64_t vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146476120) == 122, "");
struct s_1410a5110_37 {
    uint8_t _pad_0x0[24];
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[76];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a5110_37) == 108, "");
struct s_1410a5ac0_3 {
    uint8_t _pad_0x0[5712];
    uint8_t f0x1650_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a5ac0_3) == 5713, "");
#define s_1410a5110_34 class_1462e6510
#define s_1410a5ac0_0 class_146476120

struct class_146476120;
struct s_14004d4a0_0;
struct s_14004d4a0_0;
struct s_14004d4a0_0;
struct s_14004d4a0_0;
struct s_1400016d0_33;
struct s_140032520_53;
struct s_140be5a70_0;
struct s_140051d40_34;
struct s_1410a5ac0_3;
struct s_140005a50_0;
struct s_1400016d0_33;
struct s_14002fc40_0;

extern const uint8_t g_146476538[];
extern const uint8_t g_14647653c[];
extern const uint8_t g_146476540[];

void sub_1410a5350(struct s_1404b8950_0 *a1, uint32_t a2);
void sub_1410a5390(struct s_140264ac0_0 *a1, struct s_1410a5390_1 *a2, struct s_1450a1410_0 *a3);
void sub_1410a5420(void *a1, struct s_142571130_0 *a2);
void sub_1410a54f0(struct s_1410a54f0_0 *a1, struct s_142571130_0 *a2);
void sub_1410a5620(struct s_1400b25e0_0 *a1, struct s_1450718c0_0 *a2, void *a3);
void *sub_1410a5a80(struct s_1410a5a80_0 *a1);
void sub_1410a5ac0(struct class_146476120 *a1, struct s_14017c310_0 *a2, struct s_1404f7610_1 *a3, struct s_1410a5ac0_3 *a4);

#ifdef __cplusplus
}
#endif
