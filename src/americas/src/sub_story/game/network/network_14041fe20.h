#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14041fe40_32 s_140001550_32
#define s_14041fe40_33 s_140003fc0_33
#define s_14041fe40_34 s_140003a10_33
#define s_14041fe40_35 s_140003a10_33
#define s_14041fe40_36 s_140003a10_33
#define s_14041fe40_37 s_140003a10_33
#define s_14041fe40_38 s_140003a10_33
#define s_14041fe40_39 s_140003a10_33
#define s_140420370_32 s_140001550_32
#define s_140420370_33 s_140003a10_33
#define s_140420370_34 s_140003a10_33
#define s_140420370_35 s_140003a10_33
#define s_140420370_36 s_140003a10_33
#define s_140420370_37 s_140003a10_33
#define s_140420370_38 s_140003a10_33
#define s_140420370_39 s_140003a10_33
#define s_140420370_40 s_140003a10_33
#define s_140420370_41 s_140003a10_33
#define s_140420370_42 s_140003a10_33
#define s_140420370_43 s_140003a10_33
#define s_140420370_44 s_140003a10_33
#define s_140420370_45 s_140003a10_33
#define s_140420370_46 s_140003a10_33
#define s_140420370_47 s_140003a10_33
#define s_140420370_48 s_140003a10_33
#define s_140420370_49 s_140003a10_33
#define s_140420370_50 s_140003a10_33
#define s_140420370_52 s_140420370_51
#define s_140420370_54 s_140003a10_33
#define s_140420370_55 s_140003a10_33

#define FD_SLOTS_class_14640af60 \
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
    fn_t vf10;
struct class_14640af60_vtbl { FD_SLOTS_class_14640af60 } __attribute__((packed));
_Static_assert(sizeof(struct class_14640af60_vtbl) == 88, "");
#define FD_FIELDS_class_14640af60 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[12]; \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    uint32_t f0x28_32; \
    uint32_t f0x2c_32; \
    uint32_t f0x30_32; \
    uint32_t f0x34_32; \
    uint32_t f0x38_32; \
    uint32_t f0x3c_32; \
    uint32_t f0x40_32; \
    uint32_t f0x44_32; \
    uint32_t f0x48_32; \
    uint32_t f0x4c_32; \
    uint32_t f0x50_32; \
    uint32_t f0x54_32; \
    uint32_t f0x58_32; \
    uint32_t f0x5c_32; \
    uint8_t _pad_0x60[16]; \
    uint32_t f0x70_32; \
    uint16_t f0x74_16; \
    uint8_t _pad_0x76[2]; \
    uint32_t f0x78_32; \
    uint16_t f0x7c_16; \
    uint8_t _pad_0x7e[2]; \
    uint16_t f0x80_16; \
    uint8_t _pad_0x82[4]; \
    uint8_t f0x86_8; \
    uint8_t _pad_0x87[1]; \
    uint64_t f0x88_64; \
    uint8_t _pad_0x90[16]; \
    uint32_t f0xa0_32; \
    uint8_t _pad_0xa4[12]; \
    uint32_t f0xb0_32; \
    uint32_t f0xb4_32;
struct class_14640af60 { union { struct class_14640af60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14640af60 
#ifdef __cplusplus
void * vf6(); void * vf6(uint64_t x1); void sub_143dca490();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14640af60) == 184, "");
struct s_14041fe40_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            union { uint32_t f0x10_32; float f0x10_f32; };
            uint8_t _pad_0x14[4];
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint64_t f0x38_64;
            uint32_t f0x40_32;
            uint8_t _pad_0x44[5];
            uint8_t f0x49_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
            uint8_t _pad1_0x20[16];
            uint64_t f0x30_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14041fe40_0) == 74, "");
struct s_140420370_0 {
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint64_t f0x24_64;
            uint32_t f0x2c_32;
            union { uint32_t f0x30_32; float f0x30_f32; };
            uint8_t _pad_0x34[20];
            uint32_t f0x48_32;
            uint64_t f0x4c_64;
            uint32_t f0x54_32;
            uint64_t f0x58_64;
            uint32_t f0x60_32;
            uint32_t f0x64_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
            uint8_t _pad1_0x18[16];
            uint32_t f0x28_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140420370_0) == 104, "");
struct s_140420370_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint64_t f0x24_64;
            uint32_t f0x2c_32;
            uint32_t f0x30_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint32_t f0x14_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140420370_1) == 52, "");
struct s_140420370_51 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140420370_51) == 52, "");
struct s_140420370_53 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint64_t f0xc_64;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140420370_53) == 24, "");

struct class_14640af60;
struct s_14041fe40_0;
struct s_140420370_0;
struct s_140420370_1;

int32_t sub_14041fe20(struct s_14041fe40_0 *a1);
int32_t sub_14041fe40(struct s_14041fe40_0 *a1);
void sub_140420310(uint32_t a1, struct s_140420370_0 *a2);
void *sub_140420340(void *a1);
uint64_t sub_140420360(uint64_t a1);
void sub_140420370(struct s_140420370_0 *a1, struct s_140420370_1 *a2, int64_t a3, void *a4);

#ifdef __cplusplus
}
#endif
