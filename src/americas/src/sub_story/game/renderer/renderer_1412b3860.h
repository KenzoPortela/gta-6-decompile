#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412b3c00_1 s_1400016d0_33
#define s_1412b3c60_0 s_1400016d0_33
#define s_1412b3ec0_32 s_1400f70b0_0
#define s_1412b3ec0_1 s_1401013c0_1
#define s_1412b3910_32 s_140095710_34
#define s_1412b4380_32 s_140183fc0_32
#define s_1412b4380_33 s_140001440_34

struct s_1412b3d80_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412b3d80_0) == 56, "");
struct s_1412b4300_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[152];
    uint64_t f0xa0_64;
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412b4300_0) == 172, "");
#define s_1412b3ec0_0 class_14650a270
#define s_1412b38c0_0 class_14650a320

struct class_14650a320;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1412b3d80_0;
#define s_1412b3ec0_0 class_14650a270
struct class_14650a270;
struct s_1401013c0_1;
struct s_1412b4300_0;

extern uint32_t g_148fe3b90;
extern uint32_t g_148fe3b94;
extern uint32_t g_148fe3ba8;
extern uint8_t g_148fe3bac;

void sub_1412b38c0(struct class_14650a320 *a1);
void sub_1412b3900(struct class_14650a320 *a1);
void sub_1412b3910(struct class_14650a320 *a1);
void sub_1412b3c00(struct class_14650a320 *a1, struct s_1412b3c00_1 *a2, uint64_t a3, uint32_t a4);
void sub_1412b3c50(struct s_1412b3c60_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4);
void sub_1412b3c60(struct s_1412b3c60_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4);
void *sub_1412b3d10(uint32_t a1);
void sub_1412b3d80(struct s_1412b3d80_0 *a1, uint64_t a2, uint8_t a3, uint8_t a4);
void *sub_1412b3ec0(struct s_1412b3ec0_0 *a1, struct s_1412b3ec0_1 *a2, void *a3, float a4);
int32_t class_146509f00__vf13(void);
float sub_1412b42f0(void);
struct s_1412b4300_0 *sub_1412b4300(struct s_1412b4300_0 *a1);
void sub_1412b4530(void *a1, void *a2, int64_t a3, void *a4);

#ifdef __cplusplus
}
#endif
