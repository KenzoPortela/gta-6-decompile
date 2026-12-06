#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b9fcb0_3 s_140b9fbe0_2
#define s_140ba03b0_3 s_140b9fbe0_2
#define s_140b9fbe0_32 s_140003730_35
#define s_140b9fcb0_32 s_14005d3e0_42
#define s_140b9fcb0_33 s_140040610_33

struct s_140b9fbe0_2 {
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
    uint8_t _pad_0x12[26];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[40];
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[24];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[292];
    uint32_t f0x1a0_32;
    uint8_t _pad_0x1a4[732];
    uint32_t f0x480_32;
    uint8_t _pad_0x484[4];
    uint32_t f0x488_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9fbe0_2) == 1164, "");
struct s_140ba03b0_32 {
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
    uint8_t _pad_0x12[6];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba03b0_32) == 28, "");
#define s_140b9fbe0_0 class_146725b40
#define s_140b9fcb0_0 class_146725b40
#define s_140ba0350_0 class_146725b40
#define s_140ba0380_0 class_146725b40
#define s_140ba03b0_0 class_146725b40
#define s_140ba1120_0 class_146725b40
#define s_140ba1150_0 class_146725b40

struct class_146725b40;
struct s_140b9fbe0_2;
struct s_140b9fbe0_2;
struct s_140b9fbe0_2;
#define s_144f64640_0 class_146696f80
struct class_146696f80;
#define s_144f64b10_0 class_146696f80
struct class_146696f80;

uint64_t sub_140b9fbe0(struct class_146725b40 *a1, struct s_144f64b10_0 *a2, struct s_140b9fbe0_2 *a3);
uint64_t sub_140b9fcb0(struct class_146725b40 *a1, struct s_144f64640_0 *a2, uint64_t a3, struct s_140b9fcb0_3 *a4);
uint64_t sub_140ba00a0(struct class_146725b40 *a1, uint32_t a2, void *a3, float a4);
void *sub_140ba0350(struct class_146725b40 *a1, uint32_t a2);
void sub_140ba0380(struct class_146725b40 *a1, uint64_t a2);
int32_t sub_140ba03b0(struct class_146725b40 *a1, uint32_t a2, struct s_144f64640_0 *a3, struct s_140ba03b0_3 *a4);
void sub_140ba0d40(struct class_146725b40 *a1, uint32_t a2, void *a3, float a4);
void sub_140ba1120(struct class_146725b40 *a1, uint64_t a2);
void *sub_140ba1150(struct class_146725b40 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
