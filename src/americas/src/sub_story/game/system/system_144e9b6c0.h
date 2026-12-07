#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e9b6c0_0 s_14005c700_36
#define s_144e9b730_0 s_14005c700_36
#define s_144e9b730_35 s_14005c700_37
#define s_144e9b730_36 s_14005d3e0_45
#define s_144e9b6c0_1 s_14005d3e0_0
#define s_144e9b730_1 s_14005d3e0_0
#define s_144e9b730_2 s_14005d3e0_0
#define s_144e9bf60_0 s_144e9b730_32
#define s_144e9b730_34 s_142573010_32
#define s_144e9b730_37 s_1400065c0_32
#define s_144e9bf60_1 s_140008a30_3

struct s_144e9b730_32 {
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            uint8_t _pad_0xc[4];
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            uint8_t _pad_0x18[8];
            uint16_t f0x20_16;
            uint16_t f0x22_16;
            uint16_t f0x24_16;
            uint16_t f0x26_16;
            uint8_t _pad_0x28[4];
            uint64_t f0x2c_64;
            uint64_t f0x34_64;
            uint64_t f0x3c_64;
            uint64_t f0x44_64;
            uint64_t f0x4c_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e9b730_32) == 84, "");
struct s_144e9b730_33 {
    uint8_t _pad_0x0[44];
    uint64_t f0x2c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e9b730_33) == 52, "");

struct s_14005c700_36;
struct s_14005d3e0_0;
struct s_14005c700_36;
struct s_14005d3e0_0;
struct s_14005d3e0_0;
struct s_144e9b730_32;
struct s_140008a30_3;

int32_t sub_144e9b6c0(struct s_144e9b6c0_0 *a1, struct s_144e9b6c0_1 *a2, uint64_t a3, float a4);
int32_t sub_144e9b730(struct s_144e9b730_0 *a1, struct s_144e9b730_1 *a2, struct s_144e9b730_2 *a3, uint64_t a4);
uint64_t sub_144e9bd40(void *a1, void *a2, void *a3, void *a4);
void *sub_144e9bf30(struct s_144e9bf60_0 *a1, void *a2);
uint64_t sub_144e9bf60(struct s_144e9bf60_0 *a1, struct s_144e9bf60_1 *a2);

#ifdef __cplusplus
}
#endif
