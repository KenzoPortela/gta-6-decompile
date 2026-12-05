#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1402529b0_35 s_140013e80_0
#define s_140252c30_0 s_140013e80_0
#define s_140252d90_0 s_140013e80_0
#define s_140252ba0_2 s_1402529b0_2
#define s_1402529b0_32 s_140001550_32
#define s_1402532c0_0 s_1402529b0_33
#define s_1402529b0_34 s_140003a10_33
#define s_1402529b0_36 s_140003340_36
#define s_1402529b0_37 s_1400065c0_32
#define s_1402532c0_32 s_1402529b0_37
#define s_1402529b0_38 s_140067360_1
#define s_140252ba0_32 s_140001550_32
#define s_140252ba0_33 s_140003a10_33
#define s_140252ba0_34 s_1400065c0_32
#define s_140252c30_32 s_140014c20_0
#define s_140252c30_33 s_140005d90_32
#define s_140252dd0_34 s_140005030_32
#define s_140252ef0_33 s_14018fb70_0

#define FD_SLOTS_class_146334668 \
    fn_t vf0_deleting_dtor;
struct class_146334668_vtbl { FD_SLOTS_class_146334668 } __attribute__((packed));
_Static_assert(sizeof(struct class_146334668_vtbl) == 8, "");
#define FD_SLOTS_class_146336270 \
    fn_t vf0; \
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
struct class_146336270_vtbl { FD_SLOTS_class_146336270 } __attribute__((packed));
_Static_assert(sizeof(struct class_146336270_vtbl) == 104, "");
#define FD_FIELDS_class_146334668 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64; \
    uint64_t f0x18_64;
struct class_146334668 { union { struct class_146334668_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146334668 
#ifdef __cplusplus
struct class_146334668 * ctor(); struct class_146334668 * deleting_dtor(uint32_t a2); uint128_t dtor(); uint128_t sub_144e37110(); void sub_145046880(struct s_140252ef0_32 *a2, uint64_t a3, struct s_1450468b0_0 *a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146334668) == 32, "");
#define FD_FIELDS_class_146336270 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64;
struct class_146336270 { union { struct class_146336270_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146336270 
#ifdef __cplusplus
uint64_t vf5(struct s_1402530a0_1 *a2, uint64_t a3, struct s_1402530a0_3 *a4, uint64_t a5, uint64_t a6);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146336270) == 24, "");
struct s_1402529b0_2 {
    uint8_t _pad_0x0[6144];
    union { uint32_t f0x1800_32; float f0x1800_f32; };
    union { uint32_t f0x1804_32; float f0x1804_f32; };
    uint8_t _pad_0x1808[12];
    uint32_t f0x1814_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402529b0_2) == 6168, "");
struct s_1402529b0_3 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t f0x30_8;
    uint8_t _pad_0x31[7];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402529b0_3) == 64, "");
struct s_1402529b0_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402529b0_33) == 24, "");
struct s_140252b90_0 {
    uint8_t _pad_0x0[685];
    uint8_t f0x2ad_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140252b90_0) == 686, "");
struct s_140252d90_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140252d90_32) == 1096, "");
struct s_140252d90_33 {
    uint8_t _pad_0x0[2128];
    uint64_t f0x850_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140252d90_33) == 2136, "");
struct s_140252dd0_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140252dd0_1) == 48, "");
struct s_140252dd0_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[7];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[8];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140252dd0_32) == 40, "");
struct s_140252dd0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140252dd0_33) == 24, "");
struct s_140252ef0_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140252ef0_32) == 32, "");
struct s_1402530a0_1 {
    uint8_t _pad_0x0[68];
    uint32_t f0x44_32;
    uint8_t _pad_0x48[5537];
    uint8_t f0x15e9_8;
    uint8_t _pad_0x15ea[6];
    uint8_t f0x15f0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402530a0_1) == 5617, "");
struct s_1402530a0_3 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402530a0_3) == 48, "");
struct s_1402531e0_0 {
    uint8_t _pad_0x0[456];
    uint32_t f0x1c8_32;
    uint32_t f0x1cc_32;
    uint32_t f0x1d0_32;
    uint8_t _pad_0x1d4[4];
    uint64_t f0x1d8_64;
    uint64_t f0x1e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402531e0_0) == 488, "");
#define s_140252ef0_0 class_146334668

struct class_146336270;
struct s_1402529b0_2;
struct s_1402529b0_3;
struct s_140252b90_0;
struct s_1402529b0_2;
struct s_140013e80_0;
struct s_140013e80_0;
struct s_140252dd0_1;
#define s_140252ef0_0 class_146334668
struct class_146334668;
struct s_1402530a0_1;
struct s_1402530a0_3;
struct s_1402531e0_0;
struct s_1402529b0_33;
struct s_145104fc0_0;

extern uint64_t g_149e48570;

void sub_1402529b0(struct s_145104fc0_0 *a1, float a2, struct s_1402529b0_2 *a3, struct s_1402529b0_3 *a4, uint64_t a5);
int8_t sub_140252b90(struct s_140252b90_0 *a1);
void sub_140252ba0(struct s_145104fc0_0 *a1, void *a2, struct s_140252ba0_2 *a3, void *a4, uint64_t a5);
void *sub_140252c30(struct s_140252c30_0 *a1, uint32_t a2);
int8_t sub_140252c90(uint64_t a1, void *a2, uint32_t a3);
int32_t sub_140252d90(struct s_140252d90_0 *a1);
void *sub_140252dd0(void *a1, struct s_140252dd0_1 *a2);
uint64_t sub_140252ef0(struct s_140252ef0_0 *a1, uint64_t a2, uint32_t a3);
uint64_t sub_1402531e0(struct s_1402531e0_0 *a1);
void *sub_1402532c0(struct s_1402532c0_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
