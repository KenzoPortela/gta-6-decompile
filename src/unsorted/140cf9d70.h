#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140cf9e00_32 s_1400016d0_33
#define s_140cf9e00_34 s_140005030_32
#define s_140cf9e00_35 s_140014c20_0
#define s_140cf9e00_36 s_1403454d0_34
#define s_140cf9e00_37 s_1403bb2c0_32
#define s_140cf9e00_39 s_1400b8f40_32
#define s_140cf9e00_41 s_1400c0460_34
#define s_140cf9e00_42 s_1400f9050_37
#define s_140cf9e00_43 s_140052c00_37
#define s_140cf9e00_44 s_140068c00_35
#define s_140cf9e00_45 s_1401bd830_32
#define s_140cf9e00_46 s_140001550_33
#define s_140cf9e00_47 s_140001550_33
#define s_140cf9e00_48 s_140081150_36
#define s_140cf9e00_49 s_14007c4d0_32
#define s_140cf9e00_50 s_1401bd830_32

struct s_140cf9e00_0 {
    uint8_t _pad_0x0[24];
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[68];
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint32_t f0x98_32;
    uint8_t f0x9c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf9e00_0) == 157, "");
struct s_140cf9e00_38 {
    uint8_t _pad_0x0[340];
    uint32_t f0x154_32;
    uint8_t _pad_0x158[8];
    uint32_t f0x160_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf9e00_38) == 356, "");
struct s_140cf9e00_40 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            union { uint32_t f0x10_32; float f0x10_f32; };
            uint8_t _pad_0x14[4];
            uint16_t f0x18_16;
            uint8_t _pad_0x1a[18];
            uint64_t f0x2c_64;
            uint8_t _pad_0x34[20];
            uint8_t f0x48_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf9e00_40) == 73, "");
#define s_140cf9e00_33 class_1463e5de0

struct s_140cf9e00_0;

extern uint8_t g_14a9b4000[];
extern uint8_t g_14a9cc018;
extern uint32_t g_14a9cc024;
extern uint8_t g_14a9cc030[];

int8_t sub_140cf9d70(void);
void sub_140cf9d80(void);
void sub_140cf9e00(struct s_140cf9e00_0 *a1);

#ifdef __cplusplus
}
#endif
