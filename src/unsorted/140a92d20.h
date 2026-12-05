#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a92d20_0 s_1407d8c10_0
#define s_140a92fe0_0 s_1407d8c10_0
#define s_140a93820_0 s_1407d8c10_0
#define s_140a92ee0_0 s_140a92bd0_0
#define s_140a92ee0_32 s_140001440_34
#define s_140a92ee0_33 s_140069d60_32
#define s_140a92fe0_32 s_14000b0e0_35
#define s_140a92fe0_33 s_140006c10_32
#define s_140a92fe0_34 s_14000b0e0_35
#define s_140a93560_0 s_1407312a0_0
#define s_140a93610_1 s_140581910_39
#define s_140a93610_32 s_1400065c0_32
#define s_140a93780_32 s_14000b0e0_35
#define s_140a93820_32 s_1403303f0_43
#define s_140a93820_36 s_140001440_32
#define s_140a93820_37 s_1403097b0_32
#define s_140a93820_38 s_1403113f0_0
#define s_140a93df0_32 s_14000b0e0_35
#define s_140a93df0_33 s_14000b0e0_35
#define s_140a93df0_34 s_14000bf60_34
#define s_140a94150_0 s_140003fc0_0
#define s_140a94150_1 s_1400155c0_1
#define s_140a94540_33 s_1407f5510_32
#define s_144defb90_0 s_1407d8c10_0

struct s_140a93560_32 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a93560_32) == 56, "");
struct s_140a93780_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t f0xc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a93780_0) == 13, "");
struct s_140a93820_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a93820_33) == 32, "");
struct s_140a93820_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a93820_34) == 60, "");
struct s_140a93820_35 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a93820_35) == 24, "");
struct s_140a93820_39 {
    uint8_t _pad_0x0[152];
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[12];
    union { uint32_t f0xa8_32; float f0xa8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a93820_39) == 172, "");
struct s_140a94540_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t _pad_0xd[3];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[3];
    uint8_t f0x27_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a94540_0) == 40, "");
struct s_140a94540_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t _pad_0xd[3];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a94540_1) == 36, "");
struct s_140a94540_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[44];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a94540_32) == 56, "");

struct s_1407d8c10_0;
struct s_140a92bd0_0;
struct s_1407d8c10_0;
struct s_1407312a0_0;
struct s_140581910_39;
struct s_140a93780_0;
struct s_1407d8c10_0;
struct s_140003fc0_0;
struct s_1400155c0_1;
struct s_140a94540_0;
struct s_140a94540_1;
struct s_1407d8c10_0;

extern uint32_t g_14a17f9c8;

void sub_140a92d20(struct s_140a92d20_0 *a1);
void sub_140a92ee0(struct s_140a92ee0_0 *a1);
void sub_140a92fd0(void);
void sub_140a92fe0(struct s_140a92fe0_0 *a1);
int32_t sub_140a93560(struct s_140a93560_0 *a1);
int8_t sub_140a935d0(void *a1, uint32_t a2, uint32_t a3);
void sub_140a93610(struct s_144defb90_0 *a1, struct s_140a93610_1 *a2, void *a3, void *a4);
void sub_140a93740(void *a1, uint8_t a2, uint32_t a3);
void sub_140a93780(struct s_140a93780_0 *a1, struct s_144defb90_0 *a2, uint32_t a3);
int32_t sub_140a93820(struct s_140a93820_0 *a1);
int8_t sub_140a93df0(uint32_t a1, uint32_t a2, void *a3, void *a4);
void sub_140a94150(struct s_140a94150_0 *a1, struct s_140a94150_1 *a2, void *a3);
struct s_140a94540_0 *sub_140a94540(struct s_140a94540_0 *a1, struct s_140a94540_1 *a2);

#ifdef __cplusplus
}
#endif
