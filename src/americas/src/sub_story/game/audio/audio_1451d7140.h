#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451d7140_0 s_14006d010_1
#define s_1451d7530_0 s_14006d010_1
#define s_1451d7610_0 s_14006d010_1
#define s_1451d7140_32 s_1402570f0_32
#define s_1451d7530_32 s_1416eb680_33
#define s_1451d7610_32 s_140196350_32
#define s_1451d7610_34 s_140253370_3
#define s_1451d7610_36 s_142fa2850_0
#define s_1451d7610_37 s_140080cb0_32
#define s_1451d7fa0_32 s_1400095e0_35
#define s_144ec2f60_0 s_141284f30_0

struct s_1451d7140_33 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[18];
            uint8_t f0x12_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451d7140_33) == 24, "");
struct s_1451d7610_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451d7610_33) == 20, "");
struct s_1451d7610_35 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            union { uint32_t f0x8_32; float f0x8_f32; };
            uint32_t f0xc_32;
            uint8_t f0x10_8;
            uint8_t f0x11_8;
            uint8_t _pad_0x12[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451d7610_35) == 20, "");

struct s_141284f30_0;
struct s_14006d010_1;
struct s_14006d010_1;
struct s_14006d010_1;

int32_t sub_1451d7140(struct s_1451d7140_0 *a1);
int32_t sub_1451d74f0(uint64_t a1, uint8_t a2);
void sub_1451d7530(struct s_1451d7530_0 *a1, uint64_t a2, int32_t a3, uint8_t a4);
int32_t sub_1451d7610(struct s_1451d7610_0 *a1);
void *sub_1451d7f60(uint32_t a1, void *a2, uint64_t a3);
uint64_t sub_1451d7fa0(struct s_144ec2f60_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
