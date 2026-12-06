#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408687f0_32 s_14012eab0_0
#define s_1408685e0_0 s_1401a2230_33
#define s_1408685a0_0 s_140007210_32
#define s_1408685e0_32 s_140001000_32
#define s_140868670_0 s_140002320_34
#define s_140868670_32 s_140001140_32
#define s_1408686b0_0 s_140868540_0
#define s_140868700_0 s_140868540_0
#define s_140868730_0 s_140001440_32
#define s_140868a30_1 s_140868730_0
#define s_140868730_32 s_14005b270_35
#define s_140868730_33 s_1402772f0_35
#define s_140868a30_33 s_14000b5b0_33
#define s_140868a30_34 s_140590360_32
#define s_140868a30_35 s_140051d40_34
#define s_140868a30_36 s_140001140_32
#define s_1401a2230_33 s_140001440_32

#define FD_SLOTS_class_146509ef8 \
    fn_t vf0_deleting_dtor;
struct class_146509ef8_vtbl { FD_SLOTS_class_146509ef8 } __attribute__((packed));
_Static_assert(sizeof(struct class_146509ef8_vtbl) == 8, "");
#define FD_FIELDS_class_146509ef8 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint64_t f0x10_64;  \
            union { uint64_t f0x18_64; struct class_14650a060 *f0x18_p; }; \
            union { uint64_t f0x20_64; struct class_14650a110 *f0x20_p; }; \
            union { uint64_t f0x28_64; struct class_14650a270 *f0x28_p; }; \
            union { uint64_t f0x30_64; struct class_14650a3d0 *f0x30_p; }; \
            union { uint64_t f0x38_64; struct class_14650a320 *f0x38_p; }; \
            union { uint64_t f0x40_64; struct class_14650a1c0 *f0x40_p; }; \
            union { uint64_t f0x48_64; struct class_146509fb0 *f0x48_p; }; \
            uint64_t f0x50_64;  \
            uint32_t f0x58_32; \
            uint8_t _pad_0x5c[4]; \
            uint8_t f0x60_8; \
            uint8_t _pad_0x61[3]; \
            uint32_t f0x64_32; \
            uint32_t f0x68_32; \
            uint32_t f0x6c_32; \
            uint64_t f0x70_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[88]; \
            uint32_t f0x60_32; \
        }; \
    };
struct class_146509ef8 { union { struct class_146509ef8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146509ef8 
#ifdef __cplusplus
struct class_146509ef8 * ctor(uint64_t a2); struct class_146509ef8 * deleting_dtor(uint32_t a2); void dtor(); void sub_140868590(); void sub_1408687f0(); void sub_140868a10(); void sub_140868c30(); void sub_140868d50(); void sub_141d3ffa0(); void sub_1437cbb60(uint8_t a2); void sub_145b5d470(); void sub_145b5d470(uint64_t x1);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146509ef8) == 120, "");
struct s_140868540_0 {
    uint8_t _pad_0x0[67688];
    uint64_t f0x10868_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140868540_0) == 67696, "");
struct s_1408685e0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408685e0_33) == 16, "");
struct s_140868a30_32 {
    uint8_t _pad_0x0[904];
    uint32_t f0x388_32;
    uint8_t _pad_0x38c[92];
    uint32_t f0x3e8_32;
    uint8_t _pad_0x3ec[20];
    union { uint32_t f0x400_32; float f0x400_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140868a30_32) == 1028, "");
struct s_140868c30_0 {
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140868c30_0) == 120, "");
#define s_140868540_32 class_146509ef8
#define s_140868590_0 class_146509ef8
#define s_1408687f0_0 class_146509ef8
#define s_140868a10_0 class_146509ef8
#define s_140868d50_0 class_146509ef8

struct class_146509ef8;
struct s_140868540_0;
struct s_140007210_32;
struct s_140001440_32;
struct s_140002320_34;
struct s_140868540_0;
struct s_140868540_0;
struct s_140001440_32;
struct s_140001440_32;

extern uint32_t g_146bc85ac;
extern uint32_t g_148fe3a70;
extern uint32_t g_148fe3a94;

void sub_140868540(struct s_140868540_0 *a1);
void sub_1408685a0(struct s_1408685a0_0 *a1);
int8_t sub_1408685e0(struct s_1408685e0_0 *a1);
int32_t sub_140868670(struct s_140868670_0 *a1);
void sub_1408686b0(struct s_1408686b0_0 *a1, void *a2);
void sub_140868700(struct s_140868700_0 *a1);
int32_t sub_140868730(struct s_140868730_0 *a1);
int8_t sub_140868a30(void *a1, struct s_140868a30_1 *a2, void *a3);
int32_t sub_140868c20(void);

#ifdef __cplusplus
}
#endif
