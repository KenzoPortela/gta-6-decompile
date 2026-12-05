#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b5d5b0_0 s_140a07ae0_0
#define s_140b5cd40_0 s_140b5ca60_0
#define s_140b5cd00_0 s_1400ebcb0_0
#define s_140b5cd00_1 s_140007b80_0
#define s_140b5cd40_32 s_140108a20_32
#define s_140b5cd40_33 s_1400262f0_0
#define s_140b5d640_1 s_140001830_35
#define s_140b5d6c0_0 s_140094bc0_1

#define FD_SLOTS_class_14663bf00 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3__purecall; \
    fn_t vf4__purecall; \
    fn_t vf5__purecall; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15;
struct class_14663bf00_vtbl { FD_SLOTS_class_14663bf00 } __attribute__((packed));
_Static_assert(sizeof(struct class_14663bf00_vtbl) == 128, "");
#define FD_FIELDS_class_14663bf00 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint8_t f0x10_8; \
            uint8_t _pad_0x11[7]; \
            uint64_t f0x18_64;  \
            uint8_t f0x20_8; \
            uint8_t _pad_0x21[3]; \
            uint8_t f0x24_8; \
            uint8_t f0x25_8; \
            uint8_t f0x26_8; \
            uint8_t _pad_0x27[1]; \
            uint64_t f0x28_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[24]; \
            uint32_t f0x20_32; \
        }; \
    };
struct class_14663bf00 { union { struct class_14663bf00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14663bf00 } __attribute__((packed));
_Static_assert(sizeof(struct class_14663bf00) == 48, "");
struct s_140b5ca60_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b5ca60_0) == 80, "");
struct s_140b5ca60_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t f0x20_8;
    uint8_t _pad_0x21[7];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b5ca60_32) == 48, "");
struct s_140b5cbe0_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[1];
            uint8_t f0x2_8;
            uint8_t _pad_0x3[1];
            uint16_t f0x4_16;
        };
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b5cbe0_1) == 6, "");
struct s_140b5cbe0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b5cbe0_32) == 17, "");
struct s_140b5cbe0_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[1];
            uint8_t f0x2_8;
            uint8_t _pad_0x3[1];
            uint16_t f0x4_16;
            uint8_t _pad_0x6[2];
        };
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b5cbe0_33) == 8, "");
#define s_140b5ca40_0 class_146639ab0
#define s_140b5d740_0 class_146639ab0

struct class_146639910;
struct class_146639ab0;
struct class_14663bf00;
#define s_140b5ca40_0 class_146639ab0
struct class_146639ab0;
struct s_140b5ca60_0;
struct s_140b5cbe0_1;
struct s_140007b80_0;
struct s_140b5ca60_0;
struct s_140a07ae0_0;
struct s_140001830_35;
struct s_140094bc0_1;

extern const uint8_t g_146639ab0[];

void sub_140b5ca40(struct s_140b5ca40_0 *a1);
void sub_140b5ca60(struct s_140b5ca60_0 *a1);
struct s_140b5cd00_1 *sub_140b5cd00(struct class_14663bf00 *a1, struct s_140b5cd00_1 *a2);
uint64_t sub_140b5cd40(struct s_140b5cd40_0 *a1, uint64_t a2);
uint64_t sub_140b5d5b0(struct s_140b5d5b0_0 *a1, void *a2, uint32_t a3, uint64_t a4);
void sub_140b5d6c0(struct s_140b5d6c0_0 *a1, void *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
