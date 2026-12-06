#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406e34c0_32 s_1406e33e0_32
#define s_1406e35b0_32 s_1406e33e0_32
#define s_1406e37a0_32 s_1406e33e0_32
#define s_1406e33e0_33 s_140001440_32
#define s_1406e34c0_33 s_140001440_34
#define s_1406e34c0_34 s_1404e1ac0_32
#define s_1406e34c0_35 s_14000e570_38
#define s_1406e35b0_33 s_14000a690_32
#define s_1406e35b0_35 s_1406e35b0_33
#define s_1406e37a0_35 s_1406e35b0_33
#define s_1406e37a0_39 s_1406e35b0_33
#define s_1406e35b0_34 s_140001440_34
#define s_1406e35b0_36 s_1401468a0_46
#define s_1406e35b0_37 s_140001440_34
#define s_1406e37a0_34 s_140001440_34
#define s_1406e37a0_37 s_140001440_34
#define s_1406e37a0_38 s_140002320_36

struct s_1406e33e0_32 {
    uint8_t _pad_0x0[20];
    uint8_t f0x14_8;
    uint8_t _pad_0x15[211];
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[68];
    uint32_t f0x130_32;
    uint8_t _pad_0x134[156];
    uint64_t f0x1d0_64;
    uint64_t f0x1d8_64;
    uint8_t _pad_0x1e0[2048];
    uint64_t f0x9e0_64;
    uint8_t _pad_0x9e8[9804];
    uint32_t f0x3034_32;
    uint8_t _pad_0x3038[8];
    uint64_t f0x3040_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e33e0_32) == 12360, "");
struct s_1406e3470_1 {
    uint8_t _pad_0x0[304];
    uint32_t f0x130_32;
    uint8_t _pad_0x134[156];
    uint64_t f0x1d0_64;
    uint64_t f0x1d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e3470_1) == 480, "");
struct s_1406e37a0_33 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[124];
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e37a0_33) == 180, "");
struct s_1406e37a0_36 {
    uint8_t _pad_0x0[240];
    uint32_t f0xf0_32;
    uint8_t _pad_0xf4[1362];
    uint8_t f0x646_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e37a0_36) == 1607, "");
#define s_1406e34c0_0 class_1466cd800
#define s_1406e35b0_0 class_1466cd800
#define s_1406e37a0_0 class_1466cd800

struct class_1466cd800;
struct s_1406e3470_1;

uint64_t sub_1406e3460(void *a1);
int8_t sub_1406e3470(uint32_t a1, struct s_1406e3470_1 *a2);
void sub_1406e34c0(struct class_1466cd800 *a1);
void sub_1406e35b0(struct class_1466cd800 *a1);
void sub_1406e37a0(struct class_1466cd800 *a1);

#ifdef __cplusplus
}
#endif
