#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/streaming/streaming_144cad5f0.h"
#define s_1457b4fe0_0 s_140003fc0_0
#define s_1457b5100_32 s_140072420_39
#define s_1457b51f0_0 s_14000c2f0_34
#define s_1457b5240_0 s_14129ad60_32
#define s_1457b52e0_0 s_140003fc0_0
#define s_1457b5860_0 s_140003fc0_0

#define FD_SLOTS_class_1466911e0 FD_SLOTS_class_14671b360
struct class_1466911e0_vtbl { FD_SLOTS_class_1466911e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466911e0_vtbl) == 40, "");
#define FD_SLOTS_class_14671ee90 FD_SLOTS_class_14671f3f0
struct class_14671ee90_vtbl { FD_SLOTS_class_14671ee90 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671ee90_vtbl) == 40, "");
#define FD_SLOTS_class_14671f240 FD_SLOTS_class_14671f3f0
struct class_14671f240_vtbl { FD_SLOTS_class_14671f240 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671f240_vtbl) == 40, "");
#define FD_FIELDS_class_1466911e0 FD_FIELDS_class_14671b360 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x3b[49]; \
            uint32_t f0x6c_32; \
            uint64_t f0x70_64; \
            uint32_t f0x78_32; \
            uint8_t _pad_0x7c[20]; \
            uint8_t f0x90_8; \
            uint8_t _pad_0x91[7]; \
            uint64_t f0x98_64; \
            uint32_t f0xa0_32; \
            uint8_t _pad_0xa4[4]; \
            uint8_t f0xa8_8; \
            uint8_t _pad_0xa9[7]; \
            uint64_t f0xb0_64; \
            uint32_t f0xb8_32; \
            uint8_t _pad_0xbc[12]; \
            uint64_t f0xc8_64; \
            uint64_t f0xd0_64; \
            uint64_t f0xd8_64; \
            uint32_t f0xe0_32; \
            uint32_t f0xe4_32; \
            uint64_t f0xe8_64; \
            uint32_t f0xf0_32; \
            uint8_t _pad_0xf4[20]; \
            uint8_t f0x108_8; \
            uint8_t _pad_0x109[7]; \
            uint64_t f0x110_64; \
            uint32_t f0x118_32; \
            uint8_t _pad_0x11c[4]; \
            uint8_t f0x120_8; \
            uint8_t _pad_0x121[7]; \
            uint64_t f0x128_64; \
            uint32_t f0x130_32; \
            uint8_t _pad_0x134[12]; \
            uint64_t f0x140_64; \
            uint64_t f0x148_64; \
            uint64_t f0x150_64; \
            uint32_t f0x158_32; \
            uint32_t f0x15c_32; \
            uint64_t f0x160_64; \
            uint32_t f0x168_32; \
            uint8_t _pad_0x16c[20]; \
            uint8_t f0x180_8; \
            uint8_t _pad_0x181[7]; \
            uint64_t f0x188_64; \
            uint32_t f0x190_32; \
            uint8_t _pad_0x194[4]; \
            uint8_t f0x198_8; \
            uint8_t _pad_0x199[7]; \
            uint64_t f0x1a0_64; \
            uint32_t f0x1a8_32; \
            uint8_t _pad_0x1ac[12]; \
            uint64_t f0x1b8_64; \
            uint64_t f0x1c0_64; \
            uint64_t f0x1c8_64; \
            uint32_t f0x1d0_32; \
            uint32_t f0x1d4_32; \
            uint64_t f0x1d8_64; \
            uint32_t f0x1e0_32; \
            uint8_t _pad_0x1e4[20]; \
            uint8_t f0x1f8_8; \
            uint8_t _pad_0x1f9[7]; \
            uint64_t f0x200_64; \
            uint32_t f0x208_32; \
            uint8_t _pad_0x20c[4]; \
            uint8_t f0x210_8; \
            uint8_t _pad_0x211[7]; \
            uint64_t f0x218_64; \
            uint32_t f0x220_32; \
            uint8_t _pad_0x224[12]; \
            uint64_t f0x230_64; \
            uint64_t f0x238_64; \
            uint64_t f0x240_64; \
            uint8_t f0x248_8; \
            uint8_t _pad_0x249[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x3b[103]; \
            uint16_t f0xa2_16; \
            uint8_t _pad1_0xa4[22]; \
            uint16_t f0xba_16; \
            uint8_t _pad1_0xbc[94]; \
            uint16_t f0x11a_16; \
            uint8_t _pad1_0x11c[22]; \
            uint16_t f0x132_16; \
            uint8_t _pad1_0x134[94]; \
            uint16_t f0x192_16; \
            uint8_t _pad1_0x194[22]; \
            uint16_t f0x1aa_16; \
            uint8_t _pad1_0x1ac[94]; \
            uint16_t f0x20a_16; \
            uint8_t _pad1_0x20c[22]; \
            uint16_t f0x222_16; \
        }; \
    };
struct class_1466911e0 { union { struct class_1466911e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466911e0 
#ifdef __cplusplus
struct class_1466911e0 * ctor(); struct class_1466911e0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466911e0) == 592, "");
#define FD_FIELDS_class_14671ee90 FD_FIELDS_class_14671f3f0 \
    uint64_t f0x60_64;  \
    uint32_t f0x68_32; \
    uint8_t f0x6c_8; \
    uint8_t _pad_0x6d[3]; \
    uint32_t f0x70_32; \
    uint8_t _pad_0x74[20];
struct class_14671ee90 { union { struct class_14671ee90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671ee90 
#ifdef __cplusplus
struct class_14671ee90 * ctor(); struct class_14671ee90 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671ee90) == 136, "");
#define FD_FIELDS_class_14671f240 FD_FIELDS_class_14671f3f0 \
    uint64_t f0x60_64;  \
    uint64_t f0x68_64; \
    uint64_t f0x70_64;  \
    uint64_t f0x78_64;  \
    uint64_t f0x80_64; \
    uint8_t _pad_0x88[2]; \
    uint16_t f0x8a_16; \
    uint8_t _pad_0x8c[36]; \
    uint32_t f0xb0_32; \
    uint64_t f0xb4_64; \
    uint32_t f0xbc_32; \
    uint8_t f0xc0_8; \
    uint8_t _pad_0xc1[7];
struct class_14671f240 { union { struct class_14671f240_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671f240 
#ifdef __cplusplus
struct class_14671f240 * ctor(); struct class_14671f240 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671f240) == 200, "");
struct s_1457b5050_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457b5050_0) == 56, "");
struct s_1457b50a0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457b50a0_0) == 16, "");
struct s_1457b5100_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[24];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457b5100_0) == 64, "");
struct s_1457b5190_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457b5190_0) == 16, "");
struct s_1457b5350_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457b5350_0) == 16, "");
struct s_1457b58d0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint64_t f0x58_64;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457b58d0_0) == 112, "");

struct class_1466770e0;
struct class_146677110;
struct class_1466911e0;
struct class_14671b390;
struct class_14671d270;
struct class_14671d2a0;
struct class_14671e130;
struct class_14671e740;
struct class_14671ee90;
struct class_14671f240;
struct class_14671f3f0;
struct class_14671f730;
struct s_140003fc0_0;
struct s_1457b5050_0;
struct s_1457b50a0_0;
struct s_1457b5100_0;
struct s_1457b5190_0;
struct s_14000c2f0_34;
struct s_14129ad60_32;
struct s_140003fc0_0;
struct s_1457b5350_0;
struct s_140003fc0_0;
struct s_1457b58d0_0;

extern const uint8_t g_1466911e0[];
extern const uint8_t g_14671d270[];
extern const uint8_t g_14671e130[];
extern const uint8_t g_14671e740[];
extern const uint8_t g_14671ee90[];
extern const uint8_t g_14671f240[];
extern const uint8_t g_14671f3f0[];
extern const uint8_t g_14671f730[];

void sub_1457b4fe0(struct s_1457b4fe0_0 *a1);
void sub_1457b5050(struct s_1457b5050_0 *a1);
void sub_1457b50a0(struct s_1457b50a0_0 *a1);
void sub_1457b5100(struct s_1457b5100_0 *a1);
void sub_1457b5190(struct s_1457b5190_0 *a1);
void sub_1457b51f0(struct s_1457b51f0_0 *a1);
void sub_1457b5240(struct s_1457b5240_0 *a1);
void sub_1457b52e0(struct s_1457b52e0_0 *a1);
void sub_1457b5350(struct s_1457b5350_0 *a1);
void sub_1457b5860(struct s_1457b5860_0 *a1);
void sub_1457b58d0(struct s_1457b58d0_0 *a1);

#ifdef __cplusplus
}
#endif
