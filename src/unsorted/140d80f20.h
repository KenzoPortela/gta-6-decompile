#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d80f20_32 s_1400016d0_33
#define s_140d80f20_35 s_1400016d0_33
#define s_140d814c0_0 s_1400016d0_33
#define s_140d81580_0 s_1400016d0_33
#define s_140d80f20_34 s_1400b3550_32
#define s_140d81580_1 s_140d80f20_1
#define s_140d81690_1 s_140d80f20_1
#define s_140d80f20_33 s_140001bf0_32
#define s_140d80f20_36 s_140001440_34
#define s_140d80f20_39 s_1409d8470_35
#define s_140d80f20_40 s_1401457e0_35
#define s_140d80f20_41 s_1400019e0_34
#define s_140d80f20_42 s_140132730_36
#define s_140d81460_33 s_140210970_34
#define s_140d814c0_33 s_1408a12f0_2
#define s_140d814c0_34 s_140082570_33
#define s_140d814c0_35 s_14006a130_0
#define s_140d814c0_37 s_140003340_34
#define s_140d81580_36 s_1409d8470_35
#define s_140d81580_37 s_1401457e0_35
#define s_1405e3210_0 s_1400016d0_33

struct s_140d80f20_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[8];
            uint64_t f0x18_64;
            uint8_t _pad_0x20[8];
            uint64_t f0x28_64;
            uint8_t _pad_0x30[8];
            uint64_t f0x38_64;
            uint8_t _pad_0x40[48];
            union { uint32_t f0x70_32; float f0x70_f32; };
            union { uint32_t f0x74_32; float f0x74_f32; };
            union { uint32_t f0x78_32; float f0x78_f32; };
            uint32_t f0x7c_32;
            uint8_t f0x80_8;
            uint8_t f0x81_8;
            uint8_t f0x82_8;
            uint8_t f0x83_8;
            uint8_t f0x84_8;
            uint8_t f0x85_8;
            uint8_t _pad_0x86[1];
            uint8_t f0x87_8;
            uint8_t f0x88_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[125];
            uint8_t f0x7d_8;
            uint8_t f0x7e_8;
            uint8_t f0x7f_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d80f20_1) == 137, "");
struct s_140d80f20_37 {
    uint8_t _pad_0x0[4288];
    uint64_t f0x10c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d80f20_37) == 4296, "");
struct s_140d80f20_38 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d80f20_38) == 24, "");
struct s_140d81460_32 {
    uint8_t _pad_0x0[448];
    uint64_t f0x1c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d81460_32) == 456, "");
struct s_140d814c0_32 {
    uint8_t _pad_0x0[4248];
    uint64_t f0x1098_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d814c0_32) == 4256, "");
struct s_140d814c0_36 {
    uint8_t _pad_0x0[4328];
    uint64_t f0x10e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d814c0_36) == 4336, "");
struct s_140d81580_32 {
    uint8_t _pad_0x0[4200];
    uint64_t f0x1068_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d81580_32) == 4208, "");
struct s_140d81580_33 {
    uint8_t _pad_0x0[196];
    union { uint32_t f0xc4_32; float f0xc4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d81580_33) == 200, "");
struct s_140d81580_34 {
    uint8_t _pad_0x0[4288];
    uint64_t f0x10c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d81580_34) == 4296, "");
struct s_140d81580_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d81580_35) == 24, "");
#define s_140d80f20_0 class_1461927b0

struct s_1400016d0_33;
#define s_140d80f20_0 class_1461927b0
struct class_1461927b0;
struct s_140d80f20_1;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140d80f20_1;
struct s_140d80f20_1;

extern uint32_t g_14a9ae0b0;
extern uint32_t g_14a9ae0cc;
extern uint32_t g_14a9ae0f4;

void sub_140d80f20(struct s_140d80f20_0 *a1, struct s_140d80f20_1 *a2);
int8_t sub_140d81460(uint32_t a1);
uint64_t sub_140d814c0(struct s_140d814c0_0 *a1, void *a2, void *a3);
void sub_140d81580(struct s_140d81580_0 *a1, struct s_140d81580_1 *a2);
void sub_140d81690(struct s_1405e3210_0 *a1, struct s_140d81690_1 *a2);

#ifdef __cplusplus
}
#endif
