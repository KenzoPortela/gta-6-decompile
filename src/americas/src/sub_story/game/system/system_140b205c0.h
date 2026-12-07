#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b20890_0 s_1400016d0_33
#define s_140b21650_0 s_1400016d0_33
#define s_140b205c0_33 s_14001b020_1
#define s_140b205c0_34 s_140167d60_34
#define s_140b206f0_0 s_14004cb50_0
#define s_140b20740_33 s_14004cba0_33
#define s_140b20740_34 s_14001b020_1
#define s_140b209a0_32 s_140001550_32
#define s_140b209a0_33 s_140003a10_33
#define s_140b209a0_34 s_140003fc0_33
#define s_140b20c30_32 s_140049ac0_32
#define s_140b20c30_33 s_14004a9e0_33
#define s_140b20c30_34 s_1405e8300_33
#define s_140b21650_1 s_140b20c30_34
#define s_140b214f0_32 s_140b21070_32
#define s_140b21070_34 s_140005d90_32
#define s_140b214b0_16 s_140007f90_1
#define s_140b214b0_32 s_140007f90_1
#define s_140b21870_32 s_140003340_34
#define s_140b21890_32 s_140050480_35
#define s_140b218d0_32 s_14003aff0_32
#define s_14014b5c0_0 s_1400016d0_33

#define FD_SLOTS_class_146544d00 \
    fn_t vf0__purecall; \
    fn_t vf1__purecall; \
    fn_t vf2__purecall; \
    fn_t vf3__purecall; \
    fn_t vf4__purecall; \
    fn_t vf5__purecall; \
    fn_t vf6__purecall; \
    fn_t vf7__purecall; \
    fn_t vf8__purecall; \
    fn_t vf9__purecall; \
    fn_t vf10__purecall; \
    fn_t vf11__purecall; \
    fn_t vf12__purecall; \
    fn_t vf13__purecall; \
    fn_t vf14__purecall; \
    fn_t vf15__purecall; \
    fn_t vf16__purecall; \
    fn_t vf17__purecall; \
    fn_t vf18__purecall; \
    fn_t vf19__purecall; \
    fn_t vf20__purecall; \
    fn_t vf21__purecall; \
    fn_t vf22__purecall; \
    fn_t vf23__purecall; \
    fn_t vf24__purecall; \
    fn_t vf25__purecall; \
    fn_t vf26__purecall; \
    fn_t vf27__purecall; \
    fn_t vf28__purecall; \
    fn_t vf29__purecall; \
    fn_t vf30__purecall; \
    fn_t vf31__purecall; \
    fn_t vf32__purecall; \
    fn_t vf33;
struct class_146544d00_vtbl { FD_SLOTS_class_146544d00 } __attribute__((packed));
_Static_assert(sizeof(struct class_146544d00_vtbl) == 272, "");
#define FD_FIELDS_class_146544d00 \
    union { uint32_t f0x8_32; float f0x8_f32; }; \
    union { uint32_t f0xc_32; float f0xc_f32; }; \
    union { uint32_t f0x10_32; float f0x10_f32; }; \
    union { uint32_t f0x14_32; float f0x14_f32; }; \
    uint8_t f0x18_8; \
    uint8_t _pad_0x19[7]; \
    uint64_t f0x20_64;  \
    uint32_t f0x28_32; \
    uint32_t f0x2c_32; \
    uint32_t f0x30_32; \
    uint8_t _pad_0x34[4]; \
    uint64_t f0x38_64;  \
    uint64_t f0x40_64;  \
    uint8_t f0x48_8;
struct class_146544d00 { union { struct class_146544d00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146544d00 
#ifdef __cplusplus
struct class_146544d00 * ctor(uint32_t a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146544d00) == 73, "");
struct s_140b20740_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b20740_0) == 16, "");
struct s_140b20740_32 {
    uint8_t _pad_0x0[1656];
    uint64_t f0x678_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b20740_32) == 1664, "");
struct s_140b20a50_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[54];
    uint8_t f0x3a_8;
    uint8_t _pad_0x3b[1];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b20a50_0) == 64, "");
struct s_140b20a80_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b20a80_32) == 40, "");
struct s_140b20a80_33 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b20a80_33) == 40, "");
struct s_140b21070_2 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[52];
    uint8_t f0x38_8;
    uint8_t _pad_0x39[1];
    uint8_t f0x3a_8;
    uint8_t _pad_0x3b[1];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b21070_2) == 64, "");
struct s_140b21070_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[28];
    uint8_t f0x48_8;
    uint8_t _pad_0x49[7];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b21070_32) == 84, "");
struct s_140b21070_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[12];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint8_t f0x48_8;
    uint8_t _pad_0x49[7];
    uint32_t f0x50_32;
    uint8_t f0x54_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b21070_33) == 85, "");
struct s_140b214b0_0 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[16];
    union { uint32_t f0x50_32; float f0x50_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b214b0_0) == 84, "");
struct s_140b21650_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[52];
    uint8_t f0x48_8;
    uint8_t _pad_0x49[1];
    uint8_t f0x4a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b21650_32) == 75, "");
#define s_140b20890_32 class_146514390
#define s_140b206f0_2 class_146545030
#define s_140b20820_0 class_146545030
#define s_140b20a80_0 class_146545030
#define s_140b20c30_0 class_146545030
#define s_140b21070_0 class_146545030
#define s_140b21470_0 class_146545030
#define s_140b214f0_0 class_146545030
#define s_140b205c0_32 class_146628a10

struct class_146544e10;
struct class_146545030;
struct s_1400016d0_33;
struct s_14004cb50_0;
#define s_140b206f0_2 class_146545030
struct class_146545030;
struct s_140b20740_0;
struct s_1400016d0_33;
struct s_140b20a50_0;
#define s_140b20c30_0 class_146545030
struct class_146545030;
#define s_140b21070_0 class_146545030
struct class_146545030;
struct s_140b21070_2;
#define s_140b21470_0 class_146545030
struct class_146545030;
struct s_140b214b0_0;
#define s_140b214f0_0 class_146545030
struct class_146545030;
struct s_1400016d0_33;
struct s_1405e8300_33;

extern const uint8_t g_146544d00[];
extern const uint8_t g_146544e10[];
extern const uint8_t g_146544f20[];
extern const uint8_t g_146545030[];

uint64_t sub_140b205c0(void *a1, uint64_t a2, uint32_t a3, struct class_146545030 *a4);
void sub_140b206f0(struct s_140b206f0_0 *a1, uint64_t a2, struct s_140b206f0_2 *a3);
void sub_140b20740(struct s_140b20740_0 *a1, uint64_t a2);
void sub_140b20890(struct s_140b20890_0 *a1, uint8_t a2, uint8_t a3);
struct s_140b20a50_0 *sub_140b20a50(struct s_140b20a50_0 *a1);
void sub_140b20c30(struct s_140b20c30_0 *a1);
void sub_140b21070(struct s_140b21070_0 *a1, uint32_t a2, struct s_140b21070_2 *a3, struct s_14014b5c0_0 *a4, uint64_t a5);
void sub_140b21470(struct s_140b21470_0 *a1);
void sub_140b214b0(struct s_140b214b0_0 *a1);
void sub_140b214f0(struct s_140b214f0_0 *a1, struct s_14014b5c0_0 *a2);
void sub_140b21650(struct s_140b21650_0 *a1, struct s_140b21650_1 *a2, void *a3, void *a4);
int32_t sub_140b21800(struct s_14014b5c0_0 *a1, uint64_t a2, uint8_t a3);
int32_t sub_140b21810(struct s_14014b5c0_0 *a1, uint64_t a2, uint8_t a3);
void sub_140b21870(void *a1, void *a2);
void sub_140b21890(void *a1, void *a2);
void sub_140b218b0(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
