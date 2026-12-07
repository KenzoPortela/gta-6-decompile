#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14154a820_34 s_14002ca80_1
#define s_14154a820_38 s_14002cb00_34
#define s_14154a820_39 s_14002cb00_35
#define s_14154acc0_39 s_14002cb00_35
#define s_14154a660_35 s_14002eb40_35
#define s_14154a660_34 s_140038650_32
#define s_14154a390_33 s_14001b020_1
#define s_14154a390_34 s_140302d90_32
#define s_14154a4c0_0 s_14004cb50_0
#define s_14154a590_33 s_14004cba0_33
#define s_14154a590_34 s_14001b020_1
#define s_14154a660_32 s_14006ba10_33
#define s_14154a660_36 s_14002e3c0_35
#define s_14154a660_37 s_1400095a0_32
#define s_14154a660_40 s_140039400_35
#define s_14154a660_41 s_1400763f0_34
#define s_14154a660_42 s_1400095a0_32
#define s_14154a820_32 s_14006ba10_33
#define s_14154a820_35 s_1400e7bc0_33
#define s_14154a820_36 s_14002e3c0_35
#define s_14154a820_37 s_1405ef4c0_32
#define s_14154a820_40 s_14014b5c0_32
#define s_14154a820_41 s_140096f50_37
#define s_14154a820_42 s_1405ef4c0_32
#define s_14154a820_43 s_14002eb40_36
#define s_14154a820_44 s_14002eb40_36
#define s_14154a820_45 s_140112df0_0
#define s_14154ac50_32 s_140001140_32
#define s_14154ac50_33 s_1405d49f0_32
#define s_14154acc0_32 s_140049ac0_32
#define s_14154afd0_0 s_14005d3e0_42
#define s_14154afd0_1 s_140001440_32
#define s_14154afd0_32 s_14006ba10_33
#define s_14154b010_0 s_140001440_32
#define s_14154b010_36 s_1400095a0_32

#define FD_SLOTS_class_146511d70 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6__purecall; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_146511d70_vtbl { FD_SLOTS_class_146511d70 } __attribute__((packed));
_Static_assert(sizeof(struct class_146511d70_vtbl) == 88, "");
#define FD_FIELDS_class_146511d70 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[7]; \
    uint16_t f0x10_16; \
    uint8_t _pad_0x12[62]; \
    uint32_t f0x50_32;
struct class_146511d70 { union { struct class_146511d70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146511d70 
#ifdef __cplusplus
struct class_146511d70 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146511d70) == 84, "");
struct s_14154a590_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154a590_0) == 16, "");
struct s_14154a590_32 {
    uint8_t _pad_0x0[1616];
    uint64_t f0x650_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154a590_32) == 1624, "");
struct s_14154a660_38 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154a660_38) == 16, "");
struct s_14154a660_39 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154a660_39) == 40, "");
struct s_14154a820_0 {
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
    uint8_t _pad_0x12[62];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154a820_0) == 84, "");
struct s_14154a820_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154a820_1) == 160, "");
struct s_14154acc0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[42];
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[36];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154acc0_33) == 108, "");
struct s_14154acc0_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[6];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[28];
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154acc0_34) == 68, "");
struct s_14154acc0_35 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[392];
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154acc0_35) == 432, "");
struct s_14154acc0_36 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[392];
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154acc0_36) == 432, "");
struct s_14154acc0_37 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154acc0_37) == 32, "");
struct s_14154acc0_38 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154acc0_38) == 48, "");
struct s_14154acc0_40 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[239];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154acc0_40) == 256, "");
struct s_14154acc0_41 {
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64;
    uint8_t _pad_0x100[106];
    uint16_t f0x16a_16;
    uint16_t f0x16c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154acc0_41) == 366, "");
struct s_14154acc0_42 {
    uint8_t _pad_0x0[362];
    uint16_t f0x16a_16;
    uint16_t f0x16c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154acc0_42) == 366, "");
struct s_14154b010_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154b010_32) == 32, "");
struct s_14154b010_33 {
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154b010_33) == 432, "");
struct s_14154b010_34 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154b010_34) == 32, "");
struct s_14154b010_35 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154b010_35) == 32, "");
#define s_14154a660_33 class_146208640
#define s_14154a820_33 class_146208640
#define s_14154a4c0_2 class_146544a30
#define s_14154a550_0 class_146544a30
#define s_14154a660_0 class_146544a30
#define s_14154acc0_0 class_146544a30
#define s_14154a390_32 class_146628a10
#define s_14154b010_37 class_146628a10

struct class_146511d70;
struct class_146544a30;
struct s_14004cb50_0;
#define s_14154a4c0_2 class_146544a30
struct class_146544a30;
#define s_14154a550_0 class_146544a30
struct class_146544a30;
struct s_14154a590_0;
#define s_14154a660_0 class_146544a30
struct class_146544a30;
struct s_14154a820_0;
struct s_14154a820_1;
struct s_14005d3e0_42;
struct s_140001440_32;
struct s_140001440_32;

extern const uint8_t g_146511d70[];
extern const uint8_t g_146512060[];
extern const uint8_t g_146544a30[];
extern uint64_t g_148fe67a0;

uint64_t sub_14154a390(void *a1, uint64_t a2, uint32_t a3, struct class_146544a30 *a4);
uint64_t sub_14154a4c0(struct s_14154a4c0_0 *a1, uint64_t a2, struct s_14154a4c0_2 *a3);
void sub_14154a550(struct s_14154a550_0 *a1);
void sub_14154a590(struct s_14154a590_0 *a1, uint64_t a2);
uint64_t sub_14154a660(struct s_14154a660_0 *a1);
uint64_t sub_14154a820(struct s_14154a820_0 *a1, struct s_14154a820_1 *a2);
void sub_14154ac50(void *a1, int16_t a2, void *a3, void *a4, uint64_t a5);
void sub_14154afd0(struct s_14154afd0_0 *a1, struct s_14154afd0_1 *a2, int32_t a3);
void *sub_14154b010(struct s_14154b010_0 *a1, int32_t a2);

#ifdef __cplusplus
}
#endif
