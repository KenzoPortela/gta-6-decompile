#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417a1380_32 s_14006a390_1
#define s_1417a1380_33 s_14006a390_1
#define s_1417a1380_34 s_140077fc0_33
#define s_1417a16c0_0 s_140003fc0_0
#define s_1417a1af0_0 s_1417a16c0_0
#define s_1417a16c0_1 s_1400155c0_1
#define s_1417a18e0_0 s_140003fc0_0
#define s_1417a1c80_0 s_1417a18e0_0
#define s_1417a18e0_1 s_1400155c0_1

struct s_1417a1380_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a1380_1) == 36, "");
struct s_1417a1380_2 {
    uint8_t _pad_0x0[32];
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint8_t _pad_0x24[172];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[4];
    uint64_t f0xd8_64;
    uint32_t f0xe0_32;
    uint32_t f0xe4_32;
    uint8_t _pad_0xe8[8];
    union { uint32_t f0xf0_32; float f0xf0_f32; };
    union { uint32_t f0xf4_32; float f0xf4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a1380_2) == 248, "");

struct s_1417a1380_1;
struct s_1417a1380_2;
struct s_140003fc0_0;
struct s_1400155c0_1;
struct s_140003fc0_0;
struct s_1400155c0_1;
struct s_140003fc0_0;
struct s_140003fc0_0;

int32_t sub_1417a1380(uint64_t a1, struct s_1417a1380_1 *a2, struct s_1417a1380_2 *a3);
void sub_1417a16c0(struct s_1417a16c0_0 *a1, struct s_1417a16c0_1 *a2, void *a3);
void sub_1417a18e0(struct s_1417a18e0_0 *a1, struct s_1417a18e0_1 *a2, void *a3);
void sub_1417a1af0(struct s_1417a1af0_0 *a1, uint32_t a2);
void sub_1417a1c80(struct s_1417a1c80_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
