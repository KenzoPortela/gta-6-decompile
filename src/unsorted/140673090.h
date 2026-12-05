#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140673090_32 s_14004c170_33
#define s_140673090_33 s_140264220_34
#define s_140673090_34 s_14017f470_34
#define s_140673090_37 s_14003aff0_32
#define s_140673090_39 s_14017f470_34
#define s_140673090_41 s_14003aff0_32
#define s_140673090_43 s_140003340_34
#define s_140673090_44 s_14017f470_34
#define s_140673090_46 s_14003aff0_32

struct s_140673090_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            union { uint32_t f0x20_32; float f0x20_f32; };
            union { uint32_t f0x24_32; float f0x24_f32; };
            uint8_t f0x28_8;
            uint8_t f0x29_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
            uint16_t f0x28_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140673090_1) == 42, "");
struct s_140673090_2 {
    uint8_t _pad_0x0[888];
    union { uint32_t f0x378_32; float f0x378_f32; };
    uint8_t _pad_0x37c[28];
    union { uint32_t f0x398_32; float f0x398_f32; };
    uint8_t _pad_0x39c[2208];
    union { uint32_t f0xc3c_32; float f0xc3c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140673090_2) == 3136, "");
struct s_140673090_35 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140673090_35) == 80, "");
struct s_140673090_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[14];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140673090_36) == 44, "");
struct s_140673090_38 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140673090_38) == 24, "");
struct s_140673090_40 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[14];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140673090_40) == 44, "");
struct s_140673090_42 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140673090_42) == 24, "");
struct s_140673090_45 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[14];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140673090_45) == 44, "");
struct s_140673090_47 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140673090_47) == 24, "");
#define s_140673090_0 class_1466d0d20

#define s_140673090_0 class_1466d0d20
struct class_1466d0d20;
struct s_140673090_1;
struct s_140673090_2;

int32_t sub_140673090(struct s_140673090_0 *a1, struct s_140673090_1 *a2, struct s_140673090_2 *a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7);

#ifdef __cplusplus
}
#endif
