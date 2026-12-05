#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14116eb70_32 s_140001550_32
#define s_14116eb70_33 s_140003a10_33

struct s_14116eb70_0 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint64_t f0x44_64;
    uint64_t f0x4c_64;
    uint8_t _pad_0x54[15];
    uint32_t f0x63_32;
    uint8_t _pad_0x67[1];
    uint64_t f0x68_64;
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14116eb70_0) == 116, "");
struct s_14116ec10_1 {
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            uint8_t _pad_0x8[24];
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint8_t _pad_0x30[4];
            uint32_t f0x34_32;
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint8_t _pad_0x40[4];
            union { uint32_t f0x44_32; float f0x44_f32; };
            uint8_t f0x48_8;
            uint8_t f0x49_8;
            uint8_t f0x4a_8;
            uint8_t f0x4b_8;
            uint32_t f0x4c_32;
            uint32_t f0x50_32;
            uint16_t f0x54_16;
            uint8_t _pad_0x56[2];
            uint32_t f0x58_32;
            uint32_t f0x5c_32;
            uint32_t f0x60_32;
            uint16_t f0x64_16;
            uint8_t f0x66_8;
            uint8_t _pad_0x67[1];
            union { uint32_t f0x68_32; float f0x68_f32; };
            uint32_t f0x6c_32;
            uint32_t f0x70_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[84];
            uint32_t f0x54_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14116ec10_1) == 116, "");

struct s_14116eb70_0;
struct s_14116ec10_1;

int32_t sub_14116eaf0(struct s_14116ec10_1 *a1);
uint64_t sub_14116eb40(void *a1, void *a2);
struct s_14116eb70_0 *sub_14116eb70(struct s_14116eb70_0 *a1);
int8_t sub_14116ec10(void *a1, struct s_14116ec10_1 *a2);

#ifdef __cplusplus
}
#endif
