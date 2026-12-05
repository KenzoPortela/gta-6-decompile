#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407cd5f0_0 s_140004b40_0
#define s_1407cd5f0_32 s_1400b9980_32
#define s_1407cd730_0 s_14011ca30_32
#define s_1407cd750_32 s_140006c10_32
#define s_1407cd920_1 s_140026970_2

struct s_1407cd750_33 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[20];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cd750_33) == 52, "");
struct s_1407cd800_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t f0x4_8;
            uint8_t _pad_0x5[15];
            uint8_t f0x14_8;
            uint8_t _pad_0x15[3];
            union { uint32_t f0x18_32; float f0x18_f32; };
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint16_t f0x24_16;
            uint8_t _pad_0x26[2];
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint8_t _pad_0x30[8];
            uint8_t f0x38_8;
            uint8_t _pad_0x39[7];
            uint32_t f0x40_32;
            uint8_t f0x44_8;
            uint8_t _pad_0x45[3];
            uint32_t f0x48_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[12];
            uint32_t f0x14_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cd800_0) == 76, "");
struct s_1407cd820_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[56];
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cd820_0) == 80, "");
struct s_1407cd940_0 {
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[20];
    uint32_t f0x74_32;
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cd940_0) == 128, "");
#define s_1407cd820_32 class_146628a10

struct s_140004b40_0;
struct s_14011ca30_32;
struct s_1407cd800_0;
struct s_1407cd820_0;
struct s_140026970_2;
struct s_1407cd940_0;

extern uint64_t g_147bc5da8;
extern uint64_t g_14999abb8;

int8_t sub_1407cd5b0(void);
void sub_1407cd5f0(struct s_1407cd5f0_0 *a1);
void sub_1407cd730(struct s_1407cd730_0 *a1);
void sub_1407cd750(void *a1);
void sub_1407cd800(struct s_1407cd800_0 *a1);
int32_t sub_1407cd820(struct s_1407cd820_0 *a1);
int8_t sub_1407cd910(int32_t a1);
void sub_1407cd920(void *a1, struct s_1407cd920_1 *a2);
void sub_1407cd940(struct s_1407cd940_0 *a1);

#ifdef __cplusplus
}
#endif
