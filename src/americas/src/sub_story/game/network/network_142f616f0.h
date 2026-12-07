#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/script/script_1400c70c0.h"
#define s_142f61880_0 s_1414341e0_32
#define s_142f61930_0 s_142f0dc90_0
#define s_142f61930_1 s_142f0dc90_0
#define s_142f616f0_0 s_140003340_34
#define s_142f61770_0 s_142f61710_0
#define s_142f61710_1 s_140094bc0_1
#define s_142f61710_32 s_140001140_32
#define s_142f61770_32 s_142f61710_32
#define s_142f61770_1 s_140094bc0_1
#define s_142f61ad0_33 s_14056f5c0_33
#define s_142f61dc0_32 s_14225d170_0
#define s_142f61f30_0 s_1406625f0_38
#define s_142f61f30_32 s_140004ce0_1
#define s_142f61fe0_0 s_140245e50_32
#define s_142f62040_42 s_140001830_35
#define s_142f62040_43 s_140150ab0_32
#define s_142f62040_44 s_140150ab0_32
#define s_142f62040_45 s_140014c60_34
#define s_142f62040_49 s_140001830_35
#define s_142f62040_50 s_140150ab0_32
#define s_142f62040_51 s_140150ab0_32
#define s_142f62040_52 s_140014c60_34
#define s_142f62870_34 s_140001830_35
#define s_142f62870_35 s_140150ab0_32
#define s_142f62870_36 s_140150ab0_32
#define s_142f62870_37 s_140014c60_34
#define s_142f62870_42 s_140001830_35
#define s_142f62870_43 s_140150ab0_32
#define s_142f62870_44 s_140014c60_34
#define s_142f62870_48 s_140001830_35
#define s_142f62870_49 s_140150ab0_32
#define s_142f62870_50 s_140014c60_34

#define FD_FIELDS_class_14639a9e0 \
    uint8_t _pad_0x8[8]; \
    union { uint64_t f0x10_64; struct class_14639a9e0 *f0x10_p; }; \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint64_t f0x20_64; \
    uint32_t f0x28_32; \
    uint32_t f0x2c_32; \
    uint64_t f0x30_64; \
    uint32_t f0x38_32; \
    uint32_t f0x3c_32; \
    uint64_t f0x40_64; \
    uint32_t f0x48_32; \
    uint32_t f0x4c_32; \
    uint64_t f0x50_64; \
    uint64_t f0x58_64;  \
    uint64_t f0x60_64;  \
    uint64_t f0x68_64; \
    uint64_t f0x70_64;  \
    uint64_t f0x78_64;  \
    uint64_t f0x80_64;  \
    uint64_t f0x88_64; \
    uint64_t f0x90_64;  \
    uint8_t _pad_0x98[8]; \
    uint32_t f0xa0_32; \
    uint32_t f0xa4_32; \
    uint64_t f0xa8_64;  \
    uint32_t f0xb0_32; \
    uint32_t f0xb4_32; \
    uint64_t f0xb8_64; \
    uint64_t f0xc0_64;  \
    uint32_t f0xc8_32; \
    uint8_t _pad_0xcc[4]; \
    uint32_t f0xd0_32; \
    uint8_t _pad_0xd4[20]; \
    uint64_t f0xe8_64;  \
    uint64_t f0xf0_64;  \
    uint64_t f0xf8_64;
struct class_14639a9e0 {
    union {
        struct __attribute__((packed)) { union { struct class_14639a9e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14639a9e0 };
        struct __attribute__((packed)) { uint8_t _at_class_14639aa60_base[1]; struct class_14639aa60 class_14639aa60_base; };
    };
#ifdef __cplusplus
struct class_14639a9e0 * ctor_2(); void ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14639a9e0) == 433, "");
struct s_142f61710_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f61710_0) == 32, "");
struct s_142f617f0_0 {
    uint8_t _pad_0x0[17];
    uint8_t f0x11_8;
    uint8_t _pad_0x12[14];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f617f0_0) == 40, "");
struct s_142f61ad0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f61ad0_32) == 24, "");
struct s_142f61ad0_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f61ad0_34) == 24, "");
struct s_142f61c00_0 {
    uint8_t _pad_0x0[180];
    uint32_t f0xb4_32;
    uint64_t f0xb8_64;
    uint8_t _pad_0xc0[64];
    uint8_t f0x100_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f61c00_0) == 257, "");
struct s_142f61f30_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f61f30_1) == 32, "");
struct s_142f62040_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[40];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint64_t f0x70_64;
    uint8_t _pad_0x78[40];
    uint64_t f0xa0_64;
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[4];
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[4];
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[40];
    uint64_t f0xf0_64;
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[4];
    uint32_t f0x100_32;
    uint8_t _pad_0x104[4];
    uint32_t f0x108_32;
    uint32_t f0x10c_32;
    uint64_t f0x110_64;
    uint8_t _pad_0x118[40];
    uint64_t f0x140_64;
    uint32_t f0x148_32;
    uint8_t _pad_0x14c[4];
    uint32_t f0x150_32;
    uint8_t _pad_0x154[4];
    uint32_t f0x158_32;
    uint32_t f0x15c_32;
    uint64_t f0x160_64;
    uint8_t _pad_0x168[40];
    uint64_t f0x190_64;
    uint32_t f0x198_32;
    uint8_t _pad_0x19c[4];
    uint32_t f0x1a0_32;
    uint8_t _pad_0x1a4[4];
    uint32_t f0x1a8_32;
    uint32_t f0x1ac_32;
    uint64_t f0x1b0_64;
    uint8_t _pad_0x1b8[40];
    uint64_t f0x1e0_64;
    uint32_t f0x1e8_32;
    uint8_t _pad_0x1ec[4];
    uint32_t f0x1f0_32;
    uint8_t _pad_0x1f4[4];
    uint32_t f0x1f8_32;
    uint32_t f0x1fc_32;
    uint64_t f0x200_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f62040_32) == 520, "");
struct s_142f62040_33 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f62040_33) == 40, "");
struct s_142f62040_34 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f62040_34) == 40, "");
struct s_142f62040_35 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f62040_35) == 40, "");
struct s_142f62040_36 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f62040_36) == 40, "");
struct s_142f62040_37 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f62040_37) == 40, "");
struct s_142f62040_38 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f62040_38) == 40, "");
struct s_142f62040_39 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f62040_39) == 40, "");
struct s_142f62040_40 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f62040_40) == 32, "");
struct s_142f62040_41 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f62040_41) == 41, "");
struct s_142f62040_46 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f62040_46) == 24, "");
struct s_142f62040_47 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f62040_47) == 32, "");
struct s_142f62040_48 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f62040_48) == 41, "");
struct s_142f62040_53 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f62040_53) == 24, "");
struct s_142f62040_54 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint16_t f0x12_16;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f62040_54) == 32, "");
struct s_142f62040_55 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f62040_55) == 24, "");
struct s_142f62870_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f62870_32) == 32, "");
struct s_142f62870_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f62870_33) == 41, "");
struct s_142f62870_38 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f62870_38) == 24, "");
struct s_142f62870_39 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f62870_39) == 56, "");
struct s_142f62870_40 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f62870_40) == 40, "");
struct s_142f62870_41 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f62870_41) == 41, "");
struct s_142f62870_45 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f62870_45) == 24, "");
struct s_142f62870_46 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f62870_46) == 40, "");
struct s_142f62870_47 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f62870_47) == 41, "");
struct s_142f62870_51 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f62870_51) == 24, "");

struct class_14639a848;
struct class_14639a9e0;
struct class_14639aa60;
struct s_140003340_34;
struct s_142f61710_0;
struct s_140094bc0_1;
struct s_142f61710_0;
struct s_140094bc0_1;
struct s_142f617f0_0;
struct s_142f0dc90_0;
struct s_142f0dc90_0;
struct s_142f61c00_0;
struct s_1406625f0_38;
struct s_142f61f30_1;
struct s_140245e50_32;

extern const uint8_t g_14639a848[];
extern const uint8_t g_14639a9e0[];
extern const uint8_t g_14639aa60[];

void sub_142f616f0(struct s_142f616f0_0 *a1, uint8_t a2, uint8_t a3);
void sub_142f61710(struct s_142f61710_0 *a1, struct s_142f61710_1 *a2);
void sub_142f61770(struct s_142f61770_0 *a1, struct s_142f61770_1 *a2);
void sub_142f617f0(struct s_142f617f0_0 *a1);
struct s_142f61930_0 *sub_142f61930(struct s_142f61930_0 *a1, struct s_142f61930_1 *a2);
void sub_142f61c00(struct s_142f61c00_0 *a1, uint32_t a2, void *a3);
void sub_142f61dc0(void);
uint64_t sub_142f61f30(struct s_142f61f30_0 *a1, struct s_142f61f30_1 *a2);
void sub_142f61fe0(struct s_142f61fe0_0 *a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
