#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140dcac40_1 s_1400016d0_33
#define s_140dcb150_0 s_1400016d0_33
#define s_140dcb0a0_0 s_1400bdce0_32
#define s_140dcb0a0_32 s_14093a7f0_32
#define s_140dcae30_32 s_140225300_32
#define s_140dcaed0_32 s_140001440_34
#define s_140dcb0a0_33 s_14004a9e0_33
#define s_140dcb150_33 s_1400095e0_32
#define s_140dcb150_35 s_140001550_33
#define s_140938fd0_0 s_1400016d0_33
#define s_143e46150_3 s_143e46030_2
#define s_143e46030_2 s_140003fc0_0

struct s_140dcade0_32 {
    uint8_t _pad_0x0[864];
    uint64_t f0x360_64;
    uint64_t f0x368_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dcade0_32) == 880, "");
struct s_140dcb150_34 {
    uint8_t _pad_0x0[992];
    uint32_t f0x3e0_32;
    uint8_t _pad_0x3e4[4];
    uint8_t f0x3e8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dcb150_34) == 1001, "");
#define s_140dcb150_32 class_1463e5de0
#define s_140dcac40_32 class_146699e40
#define s_140dcb050_0 class_146699e40

struct s_1400016d0_33;
struct s_1400016d0_33;
#define s_140dcb050_0 class_146699e40
struct class_146699e40;
struct s_1400bdce0_32;
struct s_1400016d0_33;
struct s_140003fc0_0;

extern const uint8_t g_14675acb0[];
extern uint64_t g_14ab03000;

void sub_140dcac40(void *a1, struct s_140dcac40_1 *a2, uint8_t a3);
void *sub_140dcade0(uint32_t a1);
int8_t sub_140dcae30(uint32_t a1);
void sub_140dcaed0(struct s_140938fd0_0 *a1);
void *sub_140dcb050(struct s_140dcb050_0 *a1);
void sub_140dcb080(int8_t a1);
void sub_140dcb0a0(struct s_140dcb0a0_0 *a1);
uint64_t sub_140dcb150(struct s_140dcb150_0 *a1, struct s_143e46150_3 *a2);

#ifdef __cplusplus
}
#endif
