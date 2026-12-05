#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d89ef0_0 s_1405dfdc0_0
#define s_140d89ef0_1 s_1405dfdc0_0
#define s_140d89f40_0 s_1405dfdc0_0
#define s_140d89f40_1 s_1405dfdc0_0
#define s_140d89ef0_32 s_1405dfdc0_32
#define s_140d89ef0_33 s_1405dfdc0_32
#define s_140d89f40_32 s_1405dfdc0_32
#define s_140d89f40_33 s_1405dfdc0_32
#define s_140d898d0_2 s_1400095e0_32
#define s_140d898d0_3 s_140001550_33
#define s_140d898d0_33 s_140006c10_32
#define s_140d898d0_36 s_1400095e0_32
#define s_140d898d0_37 s_140006c10_32
#define s_140d898d0_38 s_140014c20_0
#define s_140d898d0_39 s_140d898d0_32
#define s_140d89ed0_1 s_1400095e0_35
#define s_140d89f20_1 s_1400095e0_35
#define s_140d89f70_0 s_140026960_0

struct s_140d898d0_1 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint16_t f0x1a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d898d0_1) == 28, "");
struct s_140d898d0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint64_t f0x2c_64;
    uint8_t f0x34_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d898d0_32) == 53, "");
struct s_140d898d0_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d898d0_34) == 36, "");
struct s_140d898d0_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[29];
    uint8_t f0x45_8;
    uint8_t f0x46_8;
    uint8_t f0x47_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d898d0_35) == 72, "");
struct s_140d89f70_1 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d89f70_1) == 12, "");
struct s_140d89f70_2 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[24];
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            union { uint32_t f0x28_32; float f0x28_f32; };
            union { uint32_t f0x2c_32; float f0x2c_f32; };
            uint32_t f0x30_32;
            uint8_t f0x34_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d89f70_2) == 53, "");
struct s_140d89f70_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[24];
            uint64_t f0x18_64;
            union { uint32_t f0x20_32; float f0x20_f32; };
            union { uint32_t f0x24_32; float f0x24_f32; };
            uint32_t f0x28_32;
            union { uint32_t f0x2c_32; float f0x2c_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d89f70_32) == 48, "");

struct s_140d898d0_1;
struct s_1400095e0_32;
struct s_140001550_33;
struct s_1400095e0_35;
struct s_1405dfdc0_0;
struct s_1405dfdc0_0;
struct s_1400095e0_35;
struct s_1405dfdc0_0;
struct s_1405dfdc0_0;
struct s_140026960_0;
struct s_140d89f70_1;
struct s_140d89f70_2;

void sub_140d898d0(uint64_t a1, struct s_140d898d0_1 *a2, struct s_140d898d0_2 *a3, struct s_140d898d0_3 *a4);
uint128_t sub_140d89ed0(uint32_t a1, struct s_140d89ed0_1 *a2);
uint64_t sub_140d89ef0(struct s_140d89ef0_0 *a1, struct s_140d89ef0_1 *a2, void *a3);
uint128_t sub_140d89f20(uint32_t a1, struct s_140d89f20_1 *a2);
uint64_t sub_140d89f40(struct s_140d89f40_0 *a1, struct s_140d89f40_1 *a2, void *a3);
void sub_140d89f70(struct s_140d89f70_0 *a1, struct s_140d89f70_1 *a2, struct s_140d89f70_2 *a3);
float sub_140d8a0d0(void *a1, uint128_t a2, uint128_t a3);
float sub_140d8a0e0(void *a1, float a2, float a3);

#ifdef __cplusplus
}
#endif
