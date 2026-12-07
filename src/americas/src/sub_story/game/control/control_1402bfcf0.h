#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#define s_1402bfcf0_32 s_1402bc1e0_32
#define s_1402bffe0_33 s_1402bd670_32
#define s_1402c0160_36 s_1402bd670_32
#define s_1402c0160_37 s_1402bd670_32
#define s_1402bfe90_32 s_140007210_32
#define s_1402bff00_32 s_140007210_32
#define s_1402bff70_32 s_140007210_32
#define s_1402bffe0_32 s_140007210_32
#define s_1402c0060_0 s_1401ca7b0_38
#define s_1402c0160_34 s_140014c20_0
#define s_1402c0160_35 s_140003730_35

#define FD_SLOTS_class_14663ea80 FD_SLOTS_class_14663ea30
struct class_14663ea80_vtbl { FD_SLOTS_class_14663ea80 } __attribute__((packed));
_Static_assert(sizeof(struct class_14663ea80_vtbl) == 72, "");
#define FD_FIELDS_class_14663ea80 FD_FIELDS_class_14663ea30 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x88_8; \
            uint8_t _pad_0x89[7]; \
            uint32_t f0x90_32; \
            uint8_t _pad_0x94[4]; \
            uint32_t f0x98_32; \
            uint32_t f0x9c_32; \
            uint64_t f0xa0_64;  \
            uint8_t f0xa8_8; \
            uint8_t f0xa9_8; \
            uint8_t _pad_0xaa[6]; \
            uint64_t f0xb0_64; \
            uint64_t f0xb8_64; \
            uint64_t f0xc0_64;  \
            uint64_t f0xc8_64;  \
            uint64_t f0xd0_64;  \
            uint64_t f0xd8_64;  \
            uint64_t f0xe0_64;  \
            uint64_t f0xe8_64; \
            uint8_t _pad_0xf0[8]; \
            uint64_t f0xf8_64;  \
            uint64_t f0x100_64;  \
            uint32_t f0x108_32; \
            uint8_t _pad_0x10c[12]; \
            uint64_t f0x118_64;  \
            uint8_t _pad_0x120[16]; \
            uint64_t f0x130_64;  \
            uint64_t f0x138_64; \
            uint8_t _pad_0x140[8]; \
            uint64_t f0x148_64;  \
            uint64_t f0x150_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x88[16]; \
            uint64_t f0x98_64; \
            uint8_t _pad1_0xa0[104]; \
            uint64_t f0x108_64; \
        }; \
    };
struct class_14663ea80 { union { struct class_14663ea80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14663ea80 
#ifdef __cplusplus
struct class_14663ea80 * ctor(struct s_140bd3d80_0 *a2, void *a3, struct s_140014c20_0 *a4); struct class_14663ea80 * vf2(uint32_t a2); uint64_t vf0(uint64_t a2, uint64_t a3); uint64_t vf3(uint64_t a2); void * vf4(void *a2, uint64_t a3); void * vf5(void *a2, struct s_140005030_32 *a3); void * vf6(void *a2, uint64_t a3); void * vf7(void *a2, uint32_t a3); void * vf8(void *a2, uint32_t a3); void ctor_2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14663ea80) == 344, "");
struct s_1402bfcf0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[200];
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402bfcf0_33) == 224, "");
struct s_1402bfcf0_34 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[8];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint8_t _pad_0x68[8];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402bfcf0_34) == 116, "");
struct s_1402bfe20_0 {
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64;
    uint64_t f0xf0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402bfe20_0) == 248, "");
struct s_1402c0160_32 {
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c0160_32) == 216, "");
struct s_1402c0160_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[200];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c0160_33) == 216, "");
#define s_1402bfcf0_0 class_14663ea80
#define s_1402c0160_0 class_14663ea80

#define s_1402bfcf0_0 class_14663ea80
struct class_14663ea80;
struct s_1402bfe20_0;
struct s_1401ca7b0_38;
#define s_1402c0160_0 class_14663ea80
struct class_14663ea80;

void sub_1402bfcf0(struct s_1402bfcf0_0 *a1);
void sub_1402bfe20(struct s_1402bfe20_0 *a1, uint64_t a2);
void sub_1402bfe90(void *a1);
void sub_1402bff00(void *a1);
void sub_1402bff70(void *a1);
void sub_1402bffe0(void *a1);
void sub_1402c0060(struct s_1402c0060_0 *a1, uint64_t a2, uint64_t a3);
void sub_1402c0160(struct s_1402c0160_0 *a1);

#ifdef __cplusplus
}
#endif
