#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14297f200_16 s_1417c8ab0_0
#define s_14297f270_1 s_1417c8ab0_0
#define s_14297f2d0_16 s_140037f30_1
#define s_145c375c0_0 s_14297f340_0

struct s_14297f340_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[8];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[104];
            uint32_t f0x80_32;
            uint8_t _pad_0x84[4];
            uint8_t f0x88_8;
            uint8_t _pad_0x89[7];
            uint64_t f0x90_64;
            uint32_t f0x98_32;
            uint8_t _pad_0x9c[4];
            uint64_t f0xa0_64;
            uint32_t f0xa8_32;
            uint8_t _pad_0xac[4];
            uint64_t f0xb0_64;
            uint32_t f0xb8_32;
            uint8_t _pad_0xbc[4];
            uint64_t f0xc0_64;
            uint32_t f0xc8_32;
            uint8_t _pad_0xcc[4];
            uint64_t f0xd0_64;
            uint32_t f0xd8_32;
            uint8_t _pad_0xdc[4];
            uint64_t f0xe0_64;
            uint32_t f0xe8_32;
            uint8_t _pad_0xec[4];
            uint64_t f0xf0_64;
            uint32_t f0xf8_32;
            uint8_t _pad_0xfc[4];
            uint64_t f0x100_64;
            uint32_t f0x108_32;
            uint8_t _pad_0x10c[4];
            uint8_t f0x110_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[131];
            uint32_t f0x83_32;
            uint8_t _pad1_0x87[19];
            uint16_t f0x9a_16;
            uint8_t _pad1_0x9c[14];
            uint16_t f0xaa_16;
            uint8_t _pad1_0xac[14];
            uint16_t f0xba_16;
            uint8_t _pad1_0xbc[14];
            uint16_t f0xca_16;
            uint8_t _pad1_0xcc[14];
            uint16_t f0xda_16;
            uint8_t _pad1_0xdc[14];
            uint16_t f0xea_16;
            uint8_t _pad1_0xec[14];
            uint16_t f0xfa_16;
            uint8_t _pad1_0xfc[14];
            uint16_t f0x10a_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14297f340_0) == 273, "");

struct class_14659e650;
struct s_1417c8ab0_0;
struct s_1417c8ab0_0;
struct s_140037f30_1;
struct s_14297f340_0;
struct s_14297f340_0;

extern uint64_t g_146953340;
extern uint64_t g_1469536f0;
extern uint64_t g_1469537b0;
extern uint64_t g_146953830;
extern uint64_t g_1469538f8;
extern uint64_t g_146953990;
extern uint64_t g_146953d00;

int32_t sub_14297f1b0(void);
void sub_14297f1c0(void);
void sub_14297f1d0(void);
struct class_14659e650 *sub_14297f1f0(void);
struct s_14297f200_16 *sub_14297f200(void);
uint128_t sub_14297f270(uint128_t a1, struct s_14297f270_1 *a2);
struct class_14659e650 *sub_14297f2c0(void);
struct s_14297f2d0_16 *sub_14297f2d0(void);
struct class_14659e650 *sub_14297f300(void);
struct class_14659e650 *sub_14297f310(void);
struct class_14659e650 *sub_14297f320(void);
uint64_t sub_14297f330(void);
void sub_14297f340(struct s_14297f340_0 *a1);
struct class_14659e650 *sub_14297f450(void);
struct s_145c375c0_0 *sub_14297f460(void);
void sub_14297f490(uint64_t a1, struct s_145c375c0_0 *a2);
void sub_14297f4a0(uint64_t a1, struct s_14297f340_0 *a2);
struct class_14659e650 *sub_14297f4b0(void);
int32_t sub_14297f4c0(void);

#ifdef __cplusplus
}
#endif
