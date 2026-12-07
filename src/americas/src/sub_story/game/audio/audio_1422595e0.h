#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/script/script_14183c190.h"
#define s_142259800_33 s_14050c330_0
#define s_14225a810_1 s_14050c330_0
#define s_14225a810_36 s_14050c330_0
#define s_14225adb0_0 s_14050c330_0
#define s_14225adb0_1 s_14050c330_0
#define s_14225adb0_32 s_14050c330_0
#define s_14225ace0_1 s_14052fd40_0
#define s_14225ace0_2 s_14052fd40_0
#define s_14225ad20_1 s_14052fd40_0
#define s_142259800_32 s_1422595e0_0
#define s_14225a0c0_34 s_1422595e0_0
#define s_1422595e0_32 s_140001140_32
#define s_142259dc0_32 s_142259790_0
#define s_142259e20_32 s_142259790_0
#define s_142259790_32 s_140001140_32
#define s_142259dc0_33 s_142259790_32
#define s_142259e20_33 s_142259790_32
#define s_142259800_0 s_140026830_32
#define s_142259d10_0 s_140026830_32
#define s_142259dc0_0 s_142259d10_0
#define s_142259eb0_0 s_142259d10_0
#define s_142259d10_1 s_140438b20_0
#define s_142259d10_33 s_140001140_32
#define s_142259d10_34 s_140096f50_193
#define s_142259e20_0 s_140026830_32
#define s_142259eb0_33 s_14002eb40_36
#define s_142259eb0_34 s_140005d90_32
#define s_14225a090_0 s_140026830_32
#define s_14225a090_32 s_140014c60_34
#define s_14225a0c0_0 s_1400277e0_0
#define s_14225a0c0_33 s_140001140_32
#define s_14225a0c0_35 s_1400262f0_0
#define s_14225a0c0_37 s_14225a0c0_36
#define s_14225a0c0_38 s_14225a0c0_36
#define s_14225a5c0_0 s_14016e410_0
#define s_14225a810_0 s_140026830_32
#define s_14225a810_3 s_1400095e0_32
#define s_14225a810_33 s_140001140_32
#define s_14225a810_34 s_140590fa0_0
#define s_14225a810_35 s_140001140_32
#define s_14225ad50_32 s_140001140_32
#define s_14225adb0_33 s_140014c60_34
#define s_14225b130_32 s_140004ce0_1
#define s_14225b150_0 s_140003fc0_0
#define s_14225b150_32 s_14225a0c0_36
#define s_14225b150_33 s_1400155c0_1
#define s_14225b150_34 s_1400155c0_1
#define s_14225b500_0 s_140652cf0_32
#define s_14225b500_32 s_14225a0c0_36
#define s_140598d50_0 s_14052fd40_0
#define s_141998580_0 s_14050c330_0
#define s_142a22640_0 s_14050c330_0

#define FD_SLOTS_class_146195bc8 FD_SLOTS_class_146625370
struct class_146195bc8_vtbl { FD_SLOTS_class_146195bc8 } __attribute__((packed));
_Static_assert(sizeof(struct class_146195bc8_vtbl) == 8, "");
#define FD_FIELDS_class_146195bc8 FD_FIELDS_class_146625370 \
    uint16_t f0x30_16; \
    uint8_t _pad_0x32[6]; \
    uint64_t f0x38_64;
struct class_146195bc8 { union { struct class_146195bc8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146195bc8 
#ifdef __cplusplus
struct class_146195bc8 * ctor(void *a2, void *a3); struct class_146195bc8 * deleting_dtor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146195bc8) == 64, "");
struct s_1422595e0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422595e0_0) == 40, "");
struct s_142259790_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142259790_0) == 48, "");
struct s_1422599b0_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422599b0_0) == 48, "");
struct s_142259d10_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142259d10_32) == 48, "");
struct s_142259eb0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142259eb0_32) == 16, "");
struct s_14225a0c0_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14225a0c0_32) == 32, "");
struct s_14225a0c0_36 {
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
    uint8_t _pad_0x12[6];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint16_t f0x30_16;
    uint8_t _pad_0x32[6];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14225a0c0_36) == 64, "");
struct s_14225a810_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[24];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14225a810_32) == 64, "");
struct s_14225ad50_0 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14225ad50_0) == 64, "");

struct class_146195bc8;
struct class_146625370;
struct s_14052fd40_0;
struct s_14050c330_0;
struct s_1422595e0_0;
struct s_142259790_0;
struct s_140026830_32;
struct s_1422599b0_0;
struct s_140026830_32;
struct s_140438b20_0;
struct s_140026830_32;
struct s_140026830_32;
struct s_140026830_32;
struct s_140026830_32;
struct s_1400277e0_0;
struct s_14016e410_0;
struct s_140026830_32;
struct s_14050c330_0;
struct s_1400095e0_32;
struct s_14052fd40_0;
struct s_14052fd40_0;
struct s_14052fd40_0;
struct s_14225ad50_0;
struct s_14050c330_0;
struct s_14050c330_0;
struct s_140003fc0_0;
struct s_140652cf0_32;
struct s_14050c330_0;

extern const uint8_t g_146195bc8[];

void sub_1422595e0(struct s_1422595e0_0 *a1, struct s_141998580_0 *a2);
void *sub_142259650(void *a1);
void sub_142259790(struct s_142259790_0 *a1);
struct s_14225b500_0 *sub_1422597d0(struct s_14225b500_0 *a1, uint32_t a2);
int32_t sub_142259800(struct s_142259800_0 *a1, struct s_141998580_0 *a2, uint32_t a3, void *a4, uint32_t a5, uint32_t a6);
int8_t sub_1422599b0(struct s_1422599b0_0 *a1, uint64_t a2, void *a3);
uint64_t sub_142259d10(struct s_142259d10_0 *a1, struct s_142259d10_1 *a2, void *a3);
void sub_142259dc0(struct s_142259dc0_0 *a1, void *a2);
void sub_142259e20(struct s_142259e20_0 *a1, void *a2, void *a3);
uint64_t sub_142259eb0(struct s_142259eb0_0 *a1);
int32_t sub_14225a090(struct s_14225a090_0 *a1, void *a2);
void sub_14225a0c0(struct s_14225a0c0_0 *a1, void *a2);
void sub_14225a5c0(struct s_14225a5c0_0 *a1, void *a2);
void sub_14225a810(struct s_14225a810_0 *a1, struct s_14225a810_1 *a2, struct s_140598d50_0 *a3, struct s_14225a810_3 *a4);
uint64_t sub_14225ace0(uint64_t a1, struct s_14225ace0_1 *a2, struct s_14225ace0_2 *a3);
uint64_t sub_14225ad20(uint64_t a1, struct s_14225ad20_1 *a2);
void sub_14225ad50(struct s_14225ad50_0 *a1, void *a2);
void sub_14225adb0(struct s_14225adb0_0 *a1, struct s_14225adb0_1 *a2);
uint64_t sub_14225b0a0(struct s_142a22640_0 *a1, void *a2);
void *sub_14225b0f0(void *a1);
uint64_t sub_14225b130(uint32_t a1);
void sub_14225b150(struct s_14225b150_0 *a1, uint64_t a2, void *a3);
void *sub_14225b4f0(void);
void sub_14225b500(struct s_14225b500_0 *a1);

#ifdef __cplusplus
}
#endif
