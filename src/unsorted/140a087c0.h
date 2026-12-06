#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a08830_32 s_1400016d0_33
#define s_140a095f0_32 s_1401651a0_0
#define s_140a09c10_0 s_1401f16c0_32
#define s_140a09d40_0 s_140551590_0
#define s_140a08830_1 s_140a087c0_1
#define s_140a09d80_0 s_140a087c0_1
#define s_140a09e70_2 s_140a087c0_1
#define s_140a08830_34 s_1401279b0_32
#define s_140a08830_35 s_1400095e0_35
#define s_140a08830_36 s_1400019e0_34
#define s_140a09360_32 s_140014c20_0
#define s_140a09400_1 s_140001550_33
#define s_140a09400_2 s_140001550_33
#define s_140a09400_32 s_140001440_34
#define s_140a09400_33 s_140001440_34
#define s_140a095f0_2 s_1401787d0_37
#define s_140a095f0_33 s_1400ce2c0_32
#define s_140a095f0_34 s_140165640_32
#define s_140a095f0_35 s_1401787d0_37
#define s_140a09c10_33 s_1401004e0_38
#define s_140a09c10_34 s_140036d30_32
#define s_140a09cc0_32 s_1402a8140_32
#define s_140a09cc0_33 s_140002320_36
#define s_140a09d80_32 s_1401279b0_32
#define s_140a09fd0_32 s_140007210_32
#define s_140a09fd0_33 s_1400019e0_34
#define s_144dd2b90_0 s_1402f3050_36
#define s_145171d80_0 s_140c6e9c0_1
#define s_14544b920_0 s_1402232b0_2
#define s_14544b960_0 s_14018e5b0_0

struct s_140a087c0_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4];
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint8_t _pad_0x10[56];
            uint32_t f0x48_32;
            uint32_t f0x4c_32;
            uint8_t _pad_0x50[4];
            uint8_t f0x54_8;
            uint8_t f0x55_8;
            uint16_t f0x56_16;
            uint32_t f0x58_32;
            uint32_t f0x5c_32;
            uint8_t _pad_0x60[32];
            uint64_t f0x80_64;
            uint32_t f0x88_32;
            uint8_t _pad_0x8c[8];
            uint32_t f0x94_32;
            uint8_t _pad_0x98[8];
            uint32_t f0xa0_32;
            uint8_t _pad_0xa4[4];
            uint64_t f0xa8_64;
            union { uint32_t f0xb0_32; float f0xb0_f32; };
            uint8_t _pad_0xb4[2];
            uint16_t f0xb6_16;
            uint16_t f0xb8_16;
            uint16_t f0xba_16;
            uint32_t f0xbc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[76];
            uint64_t f0x4c_64;
            uint8_t _pad1_0x54[3];
            uint8_t f0x57_8;
            uint8_t _pad1_0x58[96];
            uint32_t f0xb8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a087c0_1) == 192, "");
struct s_140a08830_2 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a08830_2) == 16, "");
struct s_140a08830_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4];
            uint32_t f0x4_32;
            uint8_t f0x8_8;
            uint8_t _pad_0x9[3];
            uint32_t f0xc_32;
            uint32_t f0x10_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a08830_33) == 20, "");
struct s_140a09360_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a09360_1) == 16, "");
struct s_140a09360_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a09360_33) == 24, "");
#define s_140a09c10_32 class_146628a10

struct class_1461ddad0;
struct s_140a087c0_1;
struct s_140a087c0_1;
struct s_140a08830_2;
struct s_140a09360_1;
struct s_140001550_33;
struct s_140001550_33;
struct s_1401787d0_37;
struct s_1401f16c0_32;
struct s_140551590_0;
struct s_140a087c0_1;
struct s_140a087c0_1;
struct s_1402f3050_36;
struct s_140c6e9c0_1;
struct s_1402232b0_2;
struct s_14018e5b0_0;

extern uint8_t g_14759a4f0[];
extern uint64_t g_14759a4f8;
extern uint32_t g_14759a500;

uint64_t class_1461ddad0__vf11(uint64_t a1, struct s_140a09360_1 *a2, uint64_t a3);
int8_t sub_140a093e0(struct s_144dd2b90_0 *a1, void *a2, struct s_140a095f0_2 *a3);
int8_t sub_140a093f0(uint32_t a1, struct s_140a09400_1 *a2, struct s_140a09400_2 *a3, struct s_14544b920_0 *a4);
int8_t sub_140a09400(uint32_t a1, struct s_140a09400_1 *a2, struct s_140a09400_2 *a3, struct s_14544b920_0 *a4);
int8_t sub_140a095f0(struct s_144dd2b90_0 *a1, void *a2, struct s_140a095f0_2 *a3);
int32_t sub_140a09c10(struct s_140a09c10_0 *a1);
void *sub_140a09cc0(void *a1, uint32_t a2);
uint64_t sub_140a09d30(void *a1, uint32_t a2, uint8_t a3);
void sub_140a09d40(struct s_140a09d40_0 *a1, void *a2);
void sub_140a09d80(struct s_140a09d80_0 *a1, struct s_145171d80_0 *a2);
void sub_140a09e70(struct s_14544b960_0 *a1, uint64_t a2, struct s_140a09e70_2 *a3);
void sub_140a09fd0(uint32_t a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
