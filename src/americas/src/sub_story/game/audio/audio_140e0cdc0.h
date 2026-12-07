#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140e0cdc0_34 s_1400016d0_33
#define s_140e0cdc0_32 s_1400196d0_0
#define s_140e0cdc0_0 s_1400b3550_1
#define s_140e0d7f0_32 s_1401eadd0_0
#define s_140e0df90_32 s_1401eadd0_0
#define s_140e0d5e0_0 s_14047fa70_0
#define s_140e0d6e0_0 s_14047fa70_0
#define s_140e0cdc0_36 s_140001440_34
#define s_140e0cdc0_37 s_140068c00_35
#define s_140e0d670_0 s_1404bed30_32
#define s_140e0d6e0_32 s_140001440_32
#define s_140e0d6e0_33 s_140003c30_33
#define s_140e0d7f0_34 s_140001440_34
#define s_140e0d7f0_35 s_140e0d7f0_33
#define s_140e0da90_0 s_140123730_33
#define s_140e0df90_33 s_140e0d7f0_33
#define s_140e0e150_33 s_140e0d7f0_33
#define s_140e0e150_34 s_140001440_32
#define s_140e0e150_35 s_140e0d7f0_33

struct s_140e0d790_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e0d790_0) == 56, "");
struct s_140e0d7f0_33 {
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64;
    uint16_t f0x138_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e0d7f0_33) == 314, "");
struct s_140e0dae0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[684];
            uint64_t f0x2c0_64;
            uint64_t f0x2c8_64;
            uint8_t _pad_0x2d0[8];
            uint64_t f0x2d8_64;
            uint32_t f0x2e0_32;
            union { uint32_t f0x2e4_32; float f0x2e4_f32; };
            uint64_t f0x2e8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[736];
            uint64_t f0x2e0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e0dae0_0) == 752, "");
struct s_140e0e150_32 {
    uint8_t _pad_0x0[840];
    uint64_t f0x348_64;
    uint8_t _pad_0x350[1072];
    uint64_t f0x780_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e0e150_32) == 1928, "");
#define s_140e0df10_0 class_1461fb4c0
#define s_140e0df90_0 class_1461fb4c0
#define s_140e0cdc0_35 class_14633aab0
#define s_140e0cdc0_33 class_14633ab50
#define s_140e0d7f0_0 class_1465fb960
#define s_140e0dd80_0 class_1465fb960
#define s_140e0db00_32 class_146628a10
#define s_140e0de30_32 class_146628a10
#define s_140e0e070_32 class_146628a10

struct class_1461fb430;
struct class_1461fb4c0;
struct class_1465fb960;
struct class_1466c7160;
struct s_1400b3550_1;
struct s_14047fa70_0;
struct s_1404bed30_32;
struct s_14047fa70_0;
struct s_140e0d790_0;
#define s_140e0d7f0_0 class_1465fb960
struct class_1465fb960;
struct s_140123730_33;
struct s_140e0dae0_0;
#define s_140e0dd80_0 class_1465fb960
struct class_1465fb960;
#define s_140e0df90_0 class_1461fb4c0
struct class_1461fb4c0;

extern const uint8_t g_1465fb960[];
extern const uint8_t g_1465fc210[];
extern uint64_t g_147647430;

void sub_140e0cdc0(struct s_140e0cdc0_0 *a1);
void sub_140e0d5e0(struct s_140e0d5e0_0 *a1);
void sub_140e0d670(struct s_140e0d670_0 *a1);
void sub_140e0d6e0(struct s_140e0d6e0_0 *a1);
void sub_140e0d790(struct s_140e0d790_0 *a1);
uint64_t sub_140e0d7f0(struct s_140e0d7f0_0 *a1);
void *sub_140e0da90(struct s_140e0da90_0 *a1, void *a2, void *a3);
void sub_140e0dae0(struct s_140e0dae0_0 *a1, void *a2, uint128_t a3, uint8_t a4);
void sub_140e0dd80(struct s_140e0dd80_0 *a1);
void sub_140e0df10(struct class_1461fb4c0 *a1);
void sub_140e0df80(void *a1);
uint64_t sub_140e0df90(struct s_140e0df90_0 *a1);
struct class_1466c7160 *sub_140e0e070(struct class_1466c7160 *a1, uint32_t a2);
void sub_140e0e150(void *a1);

#ifdef __cplusplus
}
#endif
