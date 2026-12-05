#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140510990_0 s_14016a240_0
#define s_1405106b0_33 s_14001b020_1
#define s_1405106b0_34 s_140127200_32
#define s_1405107e0_0 s_14004cb50_0
#define s_1405107e0_2 s_140007210_32
#define s_140510820_33 s_14004cba0_33
#define s_140510820_34 s_14001b020_1
#define s_140510870_33 s_14004cba0_33
#define s_140510870_34 s_14001b020_1
#define s_1405108c0_33 s_14004cba0_33
#define s_1405108c0_34 s_14001b020_1
#define s_1452e4470_0 s_14016a240_0

#define FD_SLOTS_class_146529120 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146529120_vtbl { FD_SLOTS_class_146529120 } __attribute__((packed));
_Static_assert(sizeof(struct class_146529120_vtbl) == 32, "");
#define FD_FIELDS_class_146529120 \
    uint64_t f0x8_64; \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[47]; \
    uint64_t f0x40_64; \
    uint32_t f0x48_32; \
    uint64_t f0x4c_64; \
    uint8_t f0x54_8; \
    uint8_t _pad_0x55[3]; \
    uint64_t f0x58_64; \
    uint8_t _pad_0x60[80]; \
    uint8_t f0xb0_8; \
    uint8_t _pad_0xb1[3]; \
    uint32_t f0xb4_32; \
    uint8_t f0xb8_8; \
    uint8_t _pad_0xb9[3]; \
    uint32_t f0xbc_32; \
    uint8_t f0xc0_8;
struct class_146529120 { union { struct class_146529120_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146529120 
#ifdef __cplusplus
int32_t sub_1405109c0(); struct class_146529120 * ctor(); struct class_146529120 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146529120) == 193, "");
struct s_140510820_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140510820_0) == 16, "");
struct s_140510820_32 {
    uint8_t _pad_0x0[576];
    uint64_t f0x240_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140510820_32) == 584, "");
struct s_140510870_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140510870_0) == 16, "");
struct s_140510870_32 {
    uint8_t _pad_0x0[768];
    uint64_t f0x300_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140510870_32) == 776, "");
struct s_1405108c0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405108c0_0) == 16, "");
struct s_1405108c0_32 {
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405108c0_32) == 648, "");
#define s_1405109c0_0 class_146529120
#define s_1405106b0_32 class_146628a10

struct class_146529120;
struct s_14004cb50_0;
struct s_140007210_32;
struct s_140510820_0;
struct s_140510870_0;
struct s_1405108c0_0;
struct s_14016a240_0;
struct s_14016a240_0;

extern const uint8_t g_146529120[];

uint64_t sub_1405106b0(void *a1, uint64_t a2, uint32_t a3, struct class_146529120 *a4);
void sub_1405107e0(struct s_1405107e0_0 *a1, uint64_t a2, struct s_1405107e0_2 *a3);
void sub_140510820(struct s_140510820_0 *a1, uint64_t a2);
void sub_140510870(struct s_140510870_0 *a1, uint64_t a2);
void sub_1405108c0(struct s_1405108c0_0 *a1, uint64_t a2);
void sub_140510980(struct s_1452e4470_0 *a1);
struct s_140510990_0 *sub_140510990(struct s_140510990_0 *a1);

#ifdef __cplusplus
}
#endif
