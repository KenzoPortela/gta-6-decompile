#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140084d70_1 s_1400016d0_33
#define s_140084d70_2 s_1400016d0_33
#define s_1400851e0_0 s_1400016d0_33
#define s_1400851e0_1 s_1400016d0_33
#define s_1400851e0_32 s_140003c30_33
#define s_1400851e0_33 s_140050480_35
#define s_1400854e0_1 s_1400854e0_0
#define s_1400854e0_33 s_14000b5b0_33
#define s_14057dcf0_3 s_1400044d0_32
#define s_144fa0c80_0 s_1400016d0_33

struct s_140084d70_32 {
    uint8_t _pad_0x0[16928];
    uint32_t f0x4220_32;
    uint32_t f0x4224_32;
    uint32_t f0x4228_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140084d70_32) == 16940, "");
struct s_140084d70_33 {
    uint8_t _pad_0x0[461];
    uint8_t f0x1cd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140084d70_33) == 462, "");
struct s_140084d70_34 {
    uint8_t _pad_0x0[460];
    uint8_t f0x1cc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140084d70_34) == 461, "");
struct s_140084d70_35 {
    uint8_t _pad_0x0[8777];
    uint8_t f0x2249_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140084d70_35) == 8778, "");
struct s_140085180_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[210];
    uint8_t f0xfa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140085180_32) == 251, "");
struct s_1400854e0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint8_t f0x18_8;
            uint8_t f0x19_8;
            uint8_t _pad_0x1a[2];
            uint32_t f0x1c_32;
            uint16_t f0x20_16;
            uint8_t _pad_0x22[6];
            uint64_t f0x28_64;
            uint8_t _pad_0x30[8];
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[20];
            uint64_t f0x50_64;
            uint8_t _pad_0x58[8];
            uint32_t f0x60_32;
            uint8_t _pad_0x64[20];
            uint64_t f0x78_64;
            uint8_t _pad_0x80[8];
            uint32_t f0x88_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
            uint16_t f0x18_16;
            uint8_t _pad1_0x1a[6];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400854e0_0) == 140, "");
struct s_1400854e0_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint64_t f0x30_64;
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint32_t f0x40_32;
            union { uint32_t f0x44_32; float f0x44_f32; };
            union { uint32_t f0x48_32; float f0x48_f32; };
            union { uint32_t f0x4c_32; float f0x4c_f32; };
            uint8_t _pad_0x50[4];
            uint32_t f0x54_32;
            uint32_t f0x58_32;
            uint8_t _pad_0x5c[8];
            union { uint32_t f0x64_32; float f0x64_f32; };
            union { uint32_t f0x68_32; float f0x68_f32; };
            uint32_t f0x6c_32;
            uint8_t _pad_0x70[4];
            uint16_t f0x74_16;
            uint16_t f0x76_16;
            uint8_t f0x78_8;
            uint8_t _pad_0x79[1];
            uint8_t f0x7a_8;
            uint8_t f0x7b_8;
            uint8_t _pad_0x7c[1];
            uint8_t f0x7d_8;
            uint8_t _pad_0x7e[1];
            uint8_t f0x7f_8;
            uint8_t f0x80_8;
            uint8_t f0x81_8;
            uint8_t f0x82_8;
            uint8_t f0x83_8;
            uint8_t f0x84_8;
            uint8_t f0x85_8;
            uint8_t f0x86_8;
            uint8_t f0x87_8;
            uint8_t f0x88_8;
            uint32_t f0x89_32;
            uint8_t f0x8d_8;
            uint8_t _pad_0x8e[1];
            uint8_t f0x8f_8;
            uint8_t f0x90_8;
            uint8_t f0x91_8;
            uint8_t f0x92_8;
            uint8_t f0x93_8;
            uint8_t f0x94_8;
            uint8_t _pad_0x95[1];
            uint8_t f0x96_8;
            uint8_t f0x97_8;
            uint8_t _pad_0x98[1];
            uint8_t f0x99_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[72];
            uint64_t f0x48_64;
            uint8_t _pad1_0x50[28];
            uint64_t f0x6c_64;
            uint8_t _pad1_0x74[22];
            uint8_t f0x8a_8;
            uint8_t f0x8b_8;
            uint32_t f0x8c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400854e0_32) == 154, "");
struct s_1400854e0_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400854e0_34) == 16, "");
struct s_1400854e0_35 {
    uint8_t _pad_0x0[1760];
    uint16_t f0x6e0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400854e0_35) == 1762, "");
struct s_140085660_32 {
    uint8_t _pad_0x0[4272];
    uint64_t f0x10b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140085660_32) == 4280, "");
struct s_140085660_33 {
    uint8_t _pad_0x0[4176];
    uint64_t f0x1050_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140085660_33) == 4184, "");

struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400854e0_0;
struct s_1400854e0_0;
struct s_1400044d0_32;
struct s_1400016d0_33;

extern const uint8_t g_1461efc70[];
extern const uint8_t g_1461efc88[];
extern uint64_t g_149975a58;

void sub_140084d70(struct s_14057dcf0_3 *a1, struct s_140084d70_1 *a2, struct s_140084d70_2 *a3, uint64_t a4, uint64_t a5);
int8_t sub_140085180(uint8_t a1, uint32_t a2, void *a3);
int32_t sub_1400851e0(struct s_1400851e0_0 *a1, struct s_1400851e0_1 *a2);
void sub_140085340(void *a1, void *a2);
int32_t sub_140085420(void *a1, struct s_14057dcf0_3 *a2);
int32_t sub_1400854d0(uint32_t a1);
void sub_1400854e0(struct s_1400854e0_0 *a1, struct s_1400854e0_1 *a2);
uint64_t sub_140085630(void *a1, void *a2);
int8_t sub_140085660(uint32_t a1, void *a2, void *a3);
void sub_1400856b0(struct s_144fa0c80_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
