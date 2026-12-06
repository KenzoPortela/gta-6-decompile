#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14001bbd0_1 s_140003340_34

#define FD_SLOTS_class_1465e9810 \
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
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21; \
    fn_t vf22; \
    fn_t vf23; \
    fn_t vf24; \
    fn_t vf25; \
    fn_t vf26; \
    fn_t vf27; \
    fn_t vf28; \
    fn_t vf29; \
    fn_t vf30; \
    fn_t vf31; \
    fn_t vf32; \
    fn_t vf33; \
    fn_t vf34; \
    fn_t vf35; \
    fn_t vf36; \
    fn_t vf37; \
    fn_t vf38;
struct class_1465e9810_vtbl { FD_SLOTS_class_1465e9810 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e9810_vtbl) == 312, "");
#define FD_FIELDS_class_1465e9810 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[8]; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[12]; \
            uint64_t f0x20_64;  \
            uint32_t f0x28_32; \
            uint8_t _pad_0x2c[4]; \
            uint32_t f0x30_32; \
            uint8_t _pad_0x34[4]; \
            uint64_t f0x38_64;  \
            uint32_t f0x40_32; \
            uint8_t _pad_0x44[12]; \
            uint32_t f0x50_32; \
            uint8_t _pad_0x54[4]; \
            uint64_t f0x58_64;  \
            uint32_t f0x60_32; \
            uint32_t f0x64_32; \
            uint8_t _pad_0x68[168]; \
            uint32_t f0x110_32; \
            uint8_t f0x114_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[88]; \
            uint64_t f0x60_64; \
        }; \
    };
struct class_1465e9810 { union { struct class_1465e9810_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e9810 
#ifdef __cplusplus
uint64_t vf28(void *a2, struct s_1400f5270_32 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e9810) == 277, "");

struct s_140003340_34;
#define s_144e48600_0 class_1465e9810
struct class_1465e9810;

uint64_t sub_14001bbd0(struct s_144e48600_0 *a1, struct s_14001bbd0_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
