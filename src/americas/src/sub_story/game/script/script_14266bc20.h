#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14266ca90_32 s_141700c80_0
#define s_14266cbf0_32 s_141700c80_0
#define s_14266cc50_0 s_141700c80_0
#define s_14266cd40_32 s_141700c80_0
#define s_14266bfd0_1 s_1417b3b00_1
#define s_14266c070_32 s_1417b3b00_1
#define s_14266c9c0_32 s_1417b3b00_1
#define s_14266bc20_32 s_14000b5b0_33
#define s_14266bd40_3 s_140007de0_32
#define s_14266c5c0_32 s_140014c20_0
#define s_14266c5c0_33 s_140244da0_34
#define s_14266ca20_32 s_14266c8a0_0
#define s_14266ca70_0 s_14266c8a0_0
#define s_14266c8d0_32 s_14266c8d0_16
#define s_14266c930_32 s_1400525e0_33
#define s_14266c960_32 s_14053dc50_33
#define s_14266ca90_33 s_140244da0_34
#define s_14266ce70_32 s_140244da0_34
#define s_1417b3b00_1 s_140082520_32

struct s_14266bd40_0 {
    uint8_t _pad_0x0[232];
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[12];
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[4];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14266bd40_0) == 264, "");
struct s_14266c180_0 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint8_t _pad_0x48[312];
    uint32_t f0x180_32;
    uint32_t f0x184_32;
    uint8_t _pad_0x188[312];
    uint32_t f0x2c0_32;
    uint32_t f0x2c4_32;
    uint8_t _pad_0x2c8[312];
    uint32_t f0x400_32;
    uint32_t f0x404_32;
    uint8_t _pad_0x408[312];
    uint32_t f0x540_32;
    uint32_t f0x544_32;
    uint8_t _pad_0x548[312];
    uint32_t f0x680_32;
    uint32_t f0x684_32;
    uint8_t _pad_0x688[312];
    uint32_t f0x7c0_32;
    uint32_t f0x7c4_32;
    uint8_t _pad_0x7c8[312];
    uint32_t f0x900_32;
    uint32_t f0x904_32;
    uint8_t _pad_0x908[312];
    uint32_t f0xa40_32;
    uint32_t f0xa44_32;
    uint8_t _pad_0xa48[312];
    uint32_t f0xb80_32;
    uint32_t f0xb84_32;
    uint8_t _pad_0xb88[312];
    uint32_t f0xcc0_32;
    uint32_t f0xcc4_32;
    uint8_t _pad_0xcc8[312];
    uint32_t f0xe00_32;
    uint32_t f0xe04_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14266c180_0) == 3592, "");
struct s_14266c8a0_0 {
    uint8_t _pad_0x0[216];
    uint8_t f0xd8_8;
    uint8_t _pad_0xd9[23];
    uint32_t f0xf0_32;
    uint8_t _pad_0xf4[4];
    uint8_t f0xf8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14266c8a0_0) == 249, "");
struct s_14266c8d0_16 {
    uint8_t _pad_0x0[216];
    uint16_t f0xd8_16;
    uint8_t _pad_0xda[30];
    uint8_t f0xf8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14266c8d0_16) == 249, "");
struct s_14266cb70_32 {
    uint8_t _pad_0x0[228];
    uint32_t f0xe4_32;
    uint8_t _pad_0xe8[16];
    uint8_t f0xf8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14266cb70_32) == 249, "");
struct s_14266cba0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[240];
    uint8_t f0xf8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14266cba0_32) == 249, "");
#define s_14266c5c0_1 class_1466fe130

struct class_1466fe130;
struct s_140082520_32;
struct s_1417b3ba0_0;
struct s_141f95730_1;
struct s_14266bd40_0;
struct s_140007de0_32;
struct s_140082520_32;
struct s_14266c180_0;
struct s_14266c8a0_0;
struct s_14266c8a0_0;
struct s_141700c80_0;

uint64_t sub_14266bc20(void *a1, uint32_t a2);
int8_t sub_14266bcc0(void *a1, void *a2, float a3);
void sub_14266bd30(void *a1);
void sub_14266bd40(struct s_14266bd40_0 *a1, uint64_t a2, uint128_t a3, struct s_14266bd40_3 *a4);
int8_t sub_14266bfa0(uint64_t a1, void *a2);
void sub_14266bfd0(struct s_1417b3ba0_0 *a1, struct s_14266bfd0_1 *a2);
void sub_14266c010(struct s_1417b3ba0_0 *a1, struct s_1417b3b00_1 *a2);
void sub_14266c040(void *a1, uint8_t a2, void *a3, uint8_t a4);
void sub_14266c070(void *a1, uint8_t a2, void *a3, uint8_t a4);
void sub_14266c170(void *a1);
int32_t sub_14266c180(struct s_14266c180_0 *a1);
int32_t sub_14266c5c0(void *a1, struct class_1466fe130 *a2, struct class_1466fe130 *a3);
int32_t sub_14266c7e0(void *a1, struct s_141f95730_1 *a2, struct class_1466fe130 *a3);
int8_t sub_14266c870(void *a1);
void sub_14266c8a0(struct s_14266c8a0_0 *a1);
void sub_14266c8c0(uint64_t a1, uint8_t a2, uint16_t a3);
void sub_14266c8d0(uint64_t a1, uint8_t a2, uint16_t a3);
int8_t sub_14266c900(uint64_t a1, uint8_t a2, void *a3);
void sub_14266c930(uint64_t a1, uint8_t a2, void *a3);
int8_t sub_14266c960(uint64_t a1, uint8_t a2);
uint64_t sub_14266c980(void *a1, void *a2, uint32_t a3);
void sub_14266c9c0(void *a1, uint8_t a2);
void sub_14266ca20(void *a1, void *a2);
void sub_14266ca70(struct s_14266ca70_0 *a1);
uint64_t sub_14266ca90(void *a1, uint8_t a2, uint8_t a3);
void sub_14266cb70(uint64_t a1, uint8_t a2, uint32_t a3);
void sub_14266cba0(uint64_t a1, uint8_t a2, struct class_1466fe130 *a3);
void sub_14266cbf0(void *a1, uint64_t a2);
int32_t sub_14266cc50(struct s_14266cc50_0 *a1);
void sub_14266cd40(void *a1, uint8_t a2);
int32_t sub_14266ce70(void *a1);
void sub_14266cec0(uint32_t a1);

#ifdef __cplusplus
}
#endif
