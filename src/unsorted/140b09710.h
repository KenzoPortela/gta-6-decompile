#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b09af0_1 s_1400016d0_33
#define s_140b09af0_32 s_140069300_2
#define s_140b097a0_0 s_140151590_0
#define s_140b09920_0 s_1401516f0_0
#define s_140b09920_1 s_140007210_32
#define s_140b09970_0 s_140086830_43
#define s_140b09a30_34 s_1400065c0_32
#define s_140b09a30_35 s_14001b020_1
#define s_140b09af0_33 s_14016e410_2
#define s_140b09af0_34 s_14008eee0_36
#define s_140b09af0_35 s_1403c9200_33

#define FD_SLOTS_class_1465358c0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1465358c0_vtbl { FD_SLOTS_class_1465358c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465358c0_vtbl) == 40, "");
#define FD_FIELDS_class_1465358c0 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[68]; \
    uint64_t f0x58_64; \
    uint32_t f0x60_32;
struct class_1465358c0 { union { struct class_1465358c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465358c0 
#ifdef __cplusplus
struct class_1465358c0 * ctor(); struct class_1465358c0 * vf0(uint32_t a2); void vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465358c0) == 100, "");
struct s_140b099b0_0 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b099b0_0) == 80, "");
struct s_140b09a30_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b09a30_0) == 16, "");
struct s_140b09a30_32 {
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b09a30_32) == 448, "");
struct s_140b09a30_33 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b09a30_33) == 24, "");
struct s_140b09af0_36 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[8];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[74];
    uint8_t f0x6a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b09af0_36) == 107, "");
#define s_140b097a0_32 class_146628a10

struct class_1465358c0;
struct s_140069300_0;
struct s_140151590_0;
struct s_1401516f0_0;
struct s_140007210_32;
struct s_140086830_43;
struct s_140b099b0_0;
struct s_140b09a30_0;
struct s_1400016d0_33;

uint64_t sub_140b09710(uint32_t a1);
uint64_t sub_140b097a0(struct s_140b097a0_0 *a1, uint32_t a2, struct s_140b099b0_0 *a3);
void sub_140b09920(struct s_140b09920_0 *a1, struct s_140b09920_1 *a2);
void sub_140b09970(struct s_140b09970_0 *a1);
void sub_140b099b0(struct s_140b099b0_0 *a1);
void sub_140b09a30(struct s_140b09a30_0 *a1, uint64_t a2);
void sub_140b09af0(struct s_140069300_0 *a1, struct s_140b09af0_1 *a2, uint32_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
