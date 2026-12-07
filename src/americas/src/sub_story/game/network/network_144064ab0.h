#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144064ba0_33 s_14004bc60_32
#define s_144064ea0_0 s_14004bc60_32
#define s_144064ee0_32 s_14004bc60_32
#define s_144064f30_32 s_14004bc60_32
#define s_144065280_0 s_14004bc60_32
#define s_1440652c0_32 s_140108000_35
#define s_1440652c0_33 s_140108000_36
#define s_144064ba0_0 s_140115ab0_1
#define s_144064ae0_0 s_14025a090_1
#define s_144064ba0_32 s_140001550_32
#define s_144064ba0_35 s_14000e2a0_37
#define s_144064d70_33 s_140007b80_0
#define s_1440653d0_32 s_1400682f0_33

struct s_144064ba0_34 {
    uint8_t _pad_0x0[4696];
    uint64_t f0x1258_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144064ba0_34) == 4704, "");
struct s_144064d70_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[72];
    uint64_t f0x58_64;
    uint16_t f0x60_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144064d70_0) == 98, "");
struct s_144064d70_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144064d70_32) == 16, "");
#define s_1440652c0_0 class_14659e650
#define s_144064ba0_1 class_14659e760
#define s_144064ee0_0 class_14659e760
#define s_144064f30_0 class_14659e760

struct class_14659e650;
struct s_14025a090_1;
struct s_140115ab0_1;
#define s_144064ba0_1 class_14659e760
struct class_14659e760;
struct s_144064d70_0;
struct s_14004bc60_32;
#define s_144064ee0_0 class_14659e760
struct class_14659e760;
#define s_144064f30_0 class_14659e760
struct class_14659e760;
struct s_14004bc60_32;
#define s_1440652c0_0 class_14659e650
struct class_14659e650;

struct s_144064ae0_0 *sub_144064ae0(struct s_144064ae0_0 *a1, void *a2);
int8_t sub_144064b70(uint16_t a1, uint16_t a2, uint32_t a3);
int32_t sub_144064ba0(struct s_144064ba0_0 *a1, struct s_144064ba0_1 *a2, uint64_t a3);
void sub_144064d70(struct s_144064d70_0 *a1, uint64_t a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6);
void sub_144064ea0(struct s_144064ea0_0 *a1, uint64_t a2, uint64_t a3);
uint64_t sub_144064ee0(struct s_144064ee0_0 *a1, void *a2, void *a3);
void sub_144064f30(struct s_144064f30_0 *a1, uint64_t a2, void *a3);
uint64_t sub_144065280(struct s_144065280_0 *a1, void *a2, uint64_t a3);
void sub_1440652c0(struct s_1440652c0_0 *a1, uint64_t a2, void *a3);

#ifdef __cplusplus
}
#endif
