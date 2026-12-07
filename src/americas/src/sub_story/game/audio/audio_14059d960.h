#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14059d960_32 s_140014c20_0
#define s_14059dad0_32 s_1400682f0_33
#define s_14059db10_1 s_1400c3e00_32
#define s_14059db10_32 s_140590fa0_0
#define s_14059dd40_2 s_14000c2f0_35
#define s_14059dd40_35 s_140003fc0_36
#define s_14059e140_32 s_140141810_42
#define s_14059e140_33 s_140141810_42
#define s_14059e140_34 s_140141810_42
#define s_14059e140_35 s_140141810_42
#define s_14059e140_36 s_140141810_42
#define s_14059e140_37 s_140141810_42
#define s_14059e140_38 s_140141810_42
#define s_14059e140_39 s_140141810_42
#define s_14059e140_40 s_140141810_42
#define s_14059e140_41 s_140141810_42
#define s_14059e140_42 s_140141810_42
#define s_14059e140_43 s_140141810_42
#define s_14059e140_44 s_140141810_42
#define s_14059e140_45 s_140141810_42
#define s_14059e140_46 s_140141810_42
#define s_14059e140_47 s_140141810_42
#define s_14059e140_48 s_140141810_42
#define s_14059e140_49 s_140141810_42

#define FD_SLOTS_class_1461a9300 \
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
struct class_1461a9300_vtbl { FD_SLOTS_class_1461a9300 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461a9300_vtbl) == 104, "");
#define FD_SLOTS_class_14655d0b0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_14655d0b0_vtbl { FD_SLOTS_class_14655d0b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655d0b0_vtbl) == 56, "");
#define FD_FIELDS_class_1461a9300 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_1461a9300 { union { struct class_1461a9300_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461a9300 
#ifdef __cplusplus
struct class_1461a9300 * ctor(); uint64_t vf5(struct s_1400c3e00_32 *a2, void *a3); uint64_t vf8(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461a9300) == 16, "");
#define FD_FIELDS_class_14655d0b0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint32_t f0x28_32; \
            uint32_t f0x2c_32; \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            uint8_t f0x38_8; \
            uint8_t _pad_0x39[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint64_t f0x10_64; \
        }; \
    };
struct class_14655d0b0 { union { struct class_14655d0b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655d0b0 
#ifdef __cplusplus
int32_t vf5(); int8_t vf4(struct s_145744dc0_1 *a2); struct class_14655d0b0 * deleting_dtor(uint32_t a2); struct class_14655d0b0 * sub_1456e0da0(void *a2); struct class_14655d0b0 * vf1(); uint64_t vf3(void *a2); void sub_1458100f0(uint32_t a2); void sub_145810110(uint32_t a2); void sub_145810120(uint32_t a2); void sub_145810130(uint32_t a2); void sub_145810140(uint32_t a2); void sub_145810150(uint32_t a2); void sub_145810160(uint32_t a2); void sub_145810170(uint32_t a2); void sub_145810180(uint8_t a2); void sub_145810190(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655d0b0) == 64, "");
struct s_14059dd40_0 {
    uint8_t _pad_0x0[88];
    uint8_t f0x58_8;
    uint8_t _pad_0x59[7];
    uint64_t f0x60_64;
    uint16_t f0x68_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14059dd40_0) == 106, "");
struct s_14059dd40_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14059dd40_1) == 16, "");
struct s_14059dd40_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14059dd40_32) == 28, "");
struct s_14059dd40_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14059dd40_33) == 16, "");
struct s_14059dd40_34 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint8_t f0x8_8;
            uint8_t _pad_0x9[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14059dd40_34) == 12, "");
struct s_14059e020_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[1848];
    uint8_t f0x768_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14059e020_0) == 1897, "");
struct s_14059e020_32 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14059e020_32) == 96, "");

struct class_1461a9300;
struct s_1400c3e00_32;
struct s_14059dd40_0;
struct s_14059dd40_1;
struct s_14000c2f0_35;
struct s_14059e020_0;
struct s_141b17f50_0;

extern const uint8_t g_146597d10[];
extern uint64_t g_14ab42f70;

uint64_t sub_14059d960(void *a1, uint32_t a2, void *a3);
void sub_14059da80(void *a1, uint32_t a2, void *a3);
void sub_14059dad0(struct s_141b17f50_0 *a1, uint32_t a2, void *a3);
void sub_14059dd40(struct s_14059dd40_0 *a1, struct s_14059dd40_1 *a2, struct s_14059dd40_2 *a3);
void sub_14059e020(struct s_14059e020_0 *a1, void *a2);
int32_t sub_14059e0a0(void *a1, uint8_t a2, void *a3, uint8_t a4);
void sub_14059e140(void *a1, void *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
