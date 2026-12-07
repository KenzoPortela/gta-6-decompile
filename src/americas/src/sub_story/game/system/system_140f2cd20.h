#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f2ce00_33 s_14003d350_38
#define s_140f2d100_32 s_1401aded0_32
#define s_140f2d860_32 s_1401da8a0_32
#define s_140f2d8c0_34 s_140f2ce00_32

struct s_140f2ce00_32 {
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64;
    uint8_t _pad_0x120[732];
    uint8_t f0x3fc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2ce00_32) == 1021, "");
struct s_140f2ce00_34 {
    uint8_t _pad_0x0[1776];
    uint64_t f0x6f0_64;
    uint8_t _pad_0x6f8[16];
    uint64_t f0x708_64;
    uint64_t f0x710_64;
    uint32_t f0x718_32;
    uint8_t _pad_0x71c[4];
    uint32_t f0x720_32;
    uint8_t _pad_0x724[2];
    uint8_t f0x726_8;
    uint8_t f0x727_8;
    uint8_t _pad_0x728[52];
    uint64_t f0x75c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2ce00_34) == 1892, "");
struct s_140f2d140_32 {
    uint8_t _pad_0x0[1776];
    uint64_t f0x6f0_64;
    uint8_t _pad_0x6f8[16];
    uint64_t f0x708_64;
    uint64_t f0x710_64;
    uint32_t f0x718_32;
    uint8_t _pad_0x71c[4];
    uint32_t f0x720_32;
    uint8_t _pad_0x724[2];
    uint8_t f0x726_8;
    uint8_t f0x727_8;
    uint8_t _pad_0x728[4];
    uint64_t f0x72c_64;
    uint8_t _pad_0x734[32];
    uint64_t f0x754_64;
    uint64_t f0x75c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2d140_32) == 1892, "");
struct s_140f2d8c0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[1776];
            uint64_t f0x6f0_64;
            uint8_t _pad_0x6f8[16];
            uint8_t f0x708_8;
            uint8_t _pad_0x709[7];
            uint64_t f0x710_64;
            uint32_t f0x718_32;
            uint8_t _pad_0x71c[4];
            uint32_t f0x720_32;
            uint16_t f0x724_16;
            uint8_t f0x726_8;
            uint8_t f0x727_8;
            uint8_t _pad_0x728[4];
            uint64_t f0x72c_64;
            uint64_t f0x734_64;
            uint64_t f0x73c_64;
            uint64_t f0x744_64;
            uint64_t f0x74c_64;
            uint64_t f0x754_64;
            uint64_t f0x75c_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1800];
            uint64_t f0x708_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2d8c0_32) == 1892, "");
struct s_140f2d8c0_33 {
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2d8c0_33) == 208, "");
struct s_140f2e2a0_0 {
    uint8_t _pad_0x0[132];
    uint32_t f0x84_32;
    uint64_t f0x88_64;
    uint8_t _pad_0x90[48];
    uint8_t f0xc0_8;
    uint8_t _pad_0xc1[52];
    uint8_t f0xf5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2e2a0_0) == 246, "");

struct class_1463ddb40;
struct s_140f2e2a0_0;

extern uint32_t g_1468fdc5c;
extern uint8_t g_147c260e1[];
extern uint16_t g_147c260e2;
extern uint8_t g_147c260f0[];
extern uint8_t g_147c260f4[];
extern uint8_t g_147c260f8[];
extern uint8_t g_147c260fc[];
extern uint8_t g_147c261a0[];
extern uint8_t g_147c261a4[];
extern uint8_t g_147c261c0[];
extern uint8_t g_147c261d0[];
extern uint8_t g_147c26220[];
extern uint8_t g_147c26230[];
extern uint8_t g_147c26250[];
extern uint8_t g_147c262b2[];
extern uint64_t g_149dd7d80;
extern uint32_t g_149dd7d88;

void sub_140f2cd20(void);
int8_t sub_140f2cdf0(void);
int32_t sub_140f2ce00(struct class_1463ddb40 *a1);
void sub_140f2d100(void);
void sub_140f2d140(struct class_1463ddb40 *a1, uint32_t a2);
int8_t sub_140f2d860(void);
float sub_140f2d8b0(float a1);
void sub_140f2d8c0(struct class_1463ddb40 *a1, uint32_t a2, uint32_t a3);
void sub_140f2e2a0(struct s_140f2e2a0_0 *a1);

#ifdef __cplusplus
}
#endif
