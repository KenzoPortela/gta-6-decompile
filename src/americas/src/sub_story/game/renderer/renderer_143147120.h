#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1431475e0_0 s_140005570_0
#define s_143147460_1 s_14023cbc0_0
#define s_1431477c0_0 s_14023cbc0_0
#define s_143147240_32 s_140f90a60_34
#define s_143147240_33 s_14148cb80_34
#define s_143147450_0 s_140068c00_35
#define s_143147460_32 s_140f90a60_34
#define s_143147460_33 s_140070840_0
#define s_143147460_34 s_140113ab0_33
#define s_1431475e0_1 s_1400155c0_1
#define s_143147830_32 s_140001550_32
#define s_143147830_33 s_140003a10_33
#define s_143147830_34 s_140113ab0_33
#define s_143147830_36 s_142de4c90_35

struct s_143147240_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143147240_0) == 48, "");
struct s_143147460_2 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[100];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[96];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143147460_2) == 256, "");
#define s_143147120_32 class_1463cd830
#define s_143147830_1 class_1463cd830
#define s_143147830_35 class_1463cd830

struct class_1463cd830;
struct class_14670d520;
struct s_143147240_0;
struct s_140068c00_35;
struct s_143147460_2;
struct s_140005570_0;
struct s_1400155c0_1;
#define s_143147830_1 class_1463cd830
struct class_1463cd830;

extern uint32_t g_1480030f0;
extern uint32_t g_1480030f4;

int32_t sub_143147240(struct s_143147240_0 *a1);
int32_t sub_1431473e0(uint32_t a1);
int32_t sub_143147450(struct s_143147450_0 *a1);
int8_t sub_143147460(uint32_t a1, struct class_1463cd830 *a2, struct s_143147460_2 *a3);
void sub_1431475e0(struct s_1431475e0_0 *a1, struct s_1431475e0_1 *a2, void *a3);
void sub_143147830(void *a1, struct s_143147830_1 *a2);
void sub_143147de0(void *a1);

#ifdef __cplusplus
}
#endif
