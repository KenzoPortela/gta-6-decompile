#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414d5f40_3 s_1400016d0_33
#define s_1414d5be0_33 s_14008e810_0
#define s_1414d5da0_0 s_14008e810_0
#define s_1414d5f40_0 s_14034bbb0_0
#define s_1414d5f40_2 s_1414d5be0_2
#define s_1414d5e30_1 s_1400189b0_35
#define s_1414d5ee0_1 s_1400189b0_35
#define s_1414d5f40_32 s_140567e60_35
#define s_1414d5f40_33 s_14006a130_0
#define s_1414d6080_32 s_1403e6e60_35

struct s_1414d5be0_2 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[204];
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[52];
    uint32_t f0x11c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d5be0_2) == 288, "");
struct s_1414d6080_33 {
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[100];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[1069];
    uint8_t f0x501_8;
    uint8_t _pad_0x502[14];
    uint32_t f0x510_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d6080_33) == 1300, "");
#define s_1414d5ed0_0 class_1463cbb20
#define s_1414d5be0_32 class_1466cb1e0
#define s_1414d6080_0 class_1466cb1e0

struct class_1463cbb20;
struct class_1466cad90;
struct class_14670fb80;
struct s_1414d5be0_2;
struct s_14008e810_0;
struct s_1400189b0_35;
struct s_1400189b0_35;
struct s_14034bbb0_0;
struct s_1414d5be0_2;
struct s_1400016d0_33;
#define s_1414d6080_0 class_1466cb1e0
struct class_1466cb1e0;

void sub_1414d5da0(struct s_1414d5da0_0 *a1, void *a2);
void sub_1414d5dd0(void *a1, void *a2);
void sub_1414d5ed0(struct class_1463cbb20 *a1, uint8_t a2);
uint64_t sub_1414d5f40(struct s_1414d5f40_0 *a1, uint32_t a2, struct s_1414d5f40_2 *a3, struct s_1414d5f40_3 *a4, uint8_t a5);
int8_t sub_1414d6080(struct s_1414d6080_0 *a1);

#ifdef __cplusplus
}
#endif
