#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140cf2700_0 s_140cf25b0_0
#define s_140cf25b0_32 s_140001550_32
#define s_140cf25b0_33 s_140003a10_33
#define s_140cf25b0_34 s_140003fc0_33
#define s_140cf25b0_35 s_140003a10_33
#define s_140cf25b0_36 s_140003a10_33
#define s_140cf25b0_37 s_140003a10_33
#define s_140cf2750_32 s_140001550_32
#define s_140cf2750_33 s_140003a10_33
#define s_140cf2750_34 s_140003fc0_33
#define s_140cf2750_35 s_140003a10_33
#define s_140cf2750_36 s_140003a10_33

struct s_140cf2580_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t f0xc_8;
            uint8_t _pad_0xd[51];
            uint16_t f0x40_16;
            uint8_t _pad_0x42[2];
            uint16_t f0x44_16;
            uint8_t _pad_0x46[6];
            uint32_t f0x4c_32;
            uint64_t f0x50_64;
            uint32_t f0x58_32;
            uint64_t f0x5c_64;
            uint32_t f0x64_32;
            uint32_t f0x68_32;
            uint32_t f0x6c_32;
            uint64_t f0x70_64;
            uint32_t f0x78_32;
            uint32_t f0x7c_32;
            uint32_t f0x80_32;
            uint8_t _pad_0x84[16];
            uint64_t f0x94_64;
            uint8_t _pad_0x9c[6];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[64];
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint8_t _pad1_0x48[82];
            uint64_t f0x9a_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf2580_0) == 162, "");
struct s_140cf25b0_0 {
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint8_t _pad_0x2[6];
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint8_t _pad_0x18[8];
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint8_t _pad_0x30[24];
            uint32_t f0x48_32;
            uint64_t f0x4c_64;
            uint32_t f0x54_32;
            uint32_t f0x58_32;
            uint32_t f0x5c_32;
            uint8_t _pad_0x60[4];
            uint8_t f0x64_8;
            uint8_t _pad_0x65[3];
            uint32_t f0x68_32;
            uint64_t f0x6c_64;
            uint8_t _pad_0x74[16];
            uint64_t f0x84_64;
            uint8_t _pad_0x8c[6];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[92];
            uint64_t f0x5c_64;
            uint8_t _pad1_0x64[12];
            uint32_t f0x70_32;
            uint8_t _pad1_0x74[22];
            uint64_t f0x8a_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf25b0_0) == 146, "");
struct s_140cf28c0_32 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[10];
    uint8_t f0x2e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf28c0_32) == 47, "");

struct class_1464724e0;
struct s_140cf2580_0;
struct s_140cf25b0_0;
struct s_140cf25b0_0;

extern const uint8_t g_1464724e0[];

uint64_t sub_140cf2580(struct s_140cf2580_0 *a1);
struct s_140cf25b0_0 *sub_140cf25b0(struct s_140cf25b0_0 *a1);
void *sub_140cf26e0(void *a1);
void sub_140cf2700(struct s_140cf2700_0 *a1);
uint64_t sub_140cf28c0(uint32_t a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
