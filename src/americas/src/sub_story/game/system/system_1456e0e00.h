#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456e13b0_0 s_1400c7610_0
#define s_1456e1710_0 s_1400c7610_0
#define s_1456e1130_0 s_1456e0f30_0
#define s_1456e1390_0 s_1400df830_33
#define s_141b5cb70_0 s_1413b7a60_0

struct s_1456e0f30_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[7];
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint8_t f0x18_8;
            uint8_t _pad_0x19[23];
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint8_t _pad_0x38[38728];
            uint8_t f0x9780_8;
            uint8_t _pad_0x9781[295];
            uint32_t f0x98a8_32;
            uint16_t f0x98ac_16;
            uint8_t _pad_0x98ae[2];
            uint64_t f0x98b0_64;
            uint8_t _pad_0x98b8[14];
            uint64_t f0x98c6_64;
            uint8_t _pad_0x98ce[64];
            uint16_t f0x990e_16;
            uint64_t f0x9910_64;
            uint8_t _pad_0x9918[4];
            uint16_t f0x991c_16;
            uint8_t _pad_0x991e[2];
            uint32_t f0x9920_32;
            uint16_t f0x9924_16;
            uint8_t _pad_0x9926[2];
            uint32_t f0x9928_32;
            uint8_t _pad_0x992c[180];
            uint16_t f0x99e0_16;
            uint8_t _pad_0x99e2[1314];
            uint32_t f0x9f04_32;
            uint8_t _pad_0x9f08[16];
            uint8_t f0x9f18_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[39208];
            uint64_t f0x9928_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456e0f30_0) == 40729, "");
struct s_1456e12d0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[252];
            uint32_t f0xfc_32;
            uint8_t _pad_0x100[16];
            uint64_t f0x110_64;
            uint32_t f0x118_32;
            uint8_t _pad_0x11c[64];
            uint32_t f0x15c_32;
            uint8_t _pad_0x160[16];
            uint8_t f0x170_8;
            uint8_t _pad_0x171[23];
            uint8_t f0x188_8;
            uint8_t _pad_0x189[7];
            uint64_t f0x190_64;
            uint8_t _pad_0x198[6];
            uint8_t f0x19e_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[406];
            uint64_t f0x196_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456e12d0_0) == 415, "");

struct s_1413b7a60_0;
struct s_1456e0f30_0;
struct s_1456e0f30_0;
struct s_1456e12d0_0;
struct s_1400df830_33;
struct s_1400c7610_0;
struct s_1400c7610_0;

extern uint32_t g_14758fa70;
extern uint64_t g_149e48498;

int8_t sub_1456e0e00(void);
void sub_1456e0e10(void);
int8_t sub_1456e0e20(void);
void sub_1456e0e40(void);
void sub_1456e0e70(uint32_t a1);
uint64_t sub_1456e0ef0(struct s_141b5cb70_0 *a1);
void sub_1456e0f30(struct s_1456e0f30_0 *a1, uint32_t a2);
uint64_t sub_1456e1020(struct s_141b5cb70_0 *a1);
struct s_1456e1130_0 *sub_1456e1130(struct s_1456e1130_0 *a1);
struct s_1456e12d0_0 *sub_1456e12d0(struct s_1456e12d0_0 *a1);
struct s_1456e1390_0 *sub_1456e1390(struct s_1456e1390_0 *a1);
struct s_1456e13b0_0 *sub_1456e13b0(struct s_1456e13b0_0 *a1);
void sub_1456e1710(struct s_1456e1710_0 *a1);

#ifdef __cplusplus
}
#endif
