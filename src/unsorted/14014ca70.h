#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14014ca70_32 s_14000b0e0_35
#define s_14014d1d0_0 s_14014cc90_0
#define s_14014cf50_1 s_14014cef0_0
#define s_14014cfe0_32 s_140001550_32
#define s_14014cfe0_33 s_140003a10_33
#define s_14014d1d0_32 s_14000b0e0_35
#define s_14014d1d0_33 s_1400065c0_32
#define s_144eb41a0_0 s_1400016d0_33

struct s_14014cc90_0 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14014cc90_0) == 36, "");
struct s_14014ce10_0 {
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[20];
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14014ce10_0) == 65, "");
struct s_14014cef0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            union { uint32_t f0x10_32; float f0x10_f32; };
            uint8_t _pad_0x14[36];
            uint16_t f0x38_16;
            uint8_t _pad_0x3a[2];
            uint32_t f0x3c_32;
            uint8_t _pad_0x40[32];
            uint32_t f0x60_32;
            uint32_t f0x64_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[56];
            uint32_t f0x38_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14014cef0_0) == 104, "");
struct s_14014cfb0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14014cfb0_0) == 40, "");
struct s_14014cfe0_0 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[32];
    uint64_t f0x60_64;
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14014cfe0_0) == 105, "");
struct s_14014d090_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[178];
    uint32_t f0xbc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14014d090_0) == 192, "");
struct s_14014d1d0_34 {
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[4];
    uint8_t f0x14_8;
    uint8_t _pad_0x15[5];
    uint8_t f0x1a_8;
    uint8_t f0x1b_8;
    uint8_t f0x1c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14014d1d0_34) == 29, "");

struct s_14014cc90_0;
struct s_14014ce10_0;
struct s_14014cef0_0;
struct s_14014cef0_0;
struct s_14014cfb0_0;
struct s_14014cfe0_0;
struct s_14014d090_0;
struct s_14014cc90_0;
struct s_1400016d0_33;

extern uint8_t g_14a15e2c0[];
extern uint64_t g_14a951d08;
extern uint8_t g_14a951d10[];

int8_t sub_14014ca70(struct s_144eb41a0_0 *a1, void *a2, void *a3, void *a4);
int8_t sub_14014cc50(void *a1, void *a2, uint8_t a3);
int32_t sub_14014cc90(struct s_14014cc90_0 *a1);
int8_t sub_14014ce10(struct s_14014ce10_0 *a1, void *a2);
int32_t sub_14014cec0(struct s_14014cef0_0 *a1);
uint64_t sub_14014cef0(struct s_14014cef0_0 *a1);
int8_t sub_14014cf50(void *a1, struct s_14014cf50_1 *a2);
struct s_14014cfb0_0 *sub_14014cfb0(struct s_14014cfb0_0 *a1);
struct s_14014cfe0_0 *sub_14014cfe0(struct s_14014cfe0_0 *a1);
int8_t sub_14014d090(struct s_14014d090_0 *a1, struct s_144eb41a0_0 *a2, void *a3);
int32_t sub_14014d1d0(struct s_14014d1d0_0 *a1);

#ifdef __cplusplus
}
#endif
