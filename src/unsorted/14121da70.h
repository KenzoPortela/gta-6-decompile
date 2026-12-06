#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14121da70_0 s_14006d010_1
#define s_14121dc50_0 s_14006d010_1
#define s_14121dd20_0 s_140104bc0_38
#define s_14121dcd0_0 s_1400f3720_60
#define s_14121dd00_32 s_14001b020_1

struct s_14121da70_32 {
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t f0x2_8;
    uint8_t _pad_0x3[1];
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121da70_32) == 8, "");
struct s_14121da70_33 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[168];
    uint8_t f0xbc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121da70_33) == 189, "");
struct s_14121dcd0_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121dcd0_32) == 1096, "");
struct s_14121dcd0_33 {
    uint8_t _pad_0x0[2072];
    uint64_t f0x818_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121dcd0_33) == 2080, "");

#define s_140054d50_0 class_1461fd800
struct class_1461fd800;
struct s_14006d010_1;
struct s_14006d010_1;
struct s_1400f3720_60;
struct s_140104bc0_38;

uint64_t sub_14121da70(struct s_14121da70_0 *a1, uint8_t a2);
void *sub_14121dc30(uint32_t a1);
void sub_14121dc50(struct s_14121dc50_0 *a1, float a2);
void sub_14121dcd0(struct s_14121dcd0_0 *a1);
void sub_14121dd00(struct s_140054d50_0 *a1, void *a2);
uint64_t sub_14121dd20(struct s_14121dd20_0 *a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
