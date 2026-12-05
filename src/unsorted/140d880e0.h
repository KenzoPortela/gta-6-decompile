#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d880e0_2 s_1400016d0_33
#define s_140d880e0_32 s_1401dc4a0_44
#define s_140d881a0_32 s_140001440_32
#define s_140d881a0_33 s_1400df830_33
#define s_140d88200_0 s_140d880e0_1
#define s_140d88200_1 s_1400016d0_33

struct s_140d880e0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[56];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint8_t _pad_0x68[24];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[20];
    uint64_t f0xa0_64;
    uint8_t f0xa8_8;
    uint8_t f0xa9_8;
    uint8_t _pad_0xaa[42];
    uint32_t f0xd4_32;
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d880e0_1) == 224, "");

struct class_14652ba50;
struct s_140d880e0_1;
struct s_1400016d0_33;
struct s_140d880e0_1;
struct s_1400016d0_33;

int32_t class_14652b870__vf11(uint64_t a1, struct s_140d88200_0 *a2, struct s_140d88200_1 *a3, uint32_t a4);
void sub_140d881a0(int32_t a1, void *a2, uint64_t a3, uint32_t a4);
void *sub_140d881e0(int32_t a1, void *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
