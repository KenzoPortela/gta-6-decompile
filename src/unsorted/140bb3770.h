#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140bb3980_32 s_140034e90_1
#define s_140bb3980_34 s_140034e90_1
#define s_140bb3ea0_32 s_140034e90_1
#define s_140bb3e80_0 s_140117760_1
#define s_140bb3fc0_0 s_140bb3ea0_0
#define s_140bb3ff0_32 s_1400189b0_35
#define s_140bb4440_0 s_140bb3ea0_0
#define s_140bb4540_0 s_140bb4440_0
#define s_140bb4440_32 s_1400189b0_35

struct s_140bb3770_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[104];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb3770_0) == 128, "");
struct s_140bb3980_33 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint8_t _pad_0x90[24];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb3980_33) == 176, "");
struct s_140bb3ea0_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb3ea0_0) == 24, "");
#define s_140bb3770_32 class_146560330
#define s_140bb3980_0 class_146560330
#define s_140bb3ff0_0 class_146560330

struct s_140bb3770_0;
#define s_140bb3980_0 class_146560330
struct class_146560330;
struct s_140117760_1;
struct s_140bb3ea0_0;
struct s_140bb3ea0_0;
#define s_140bb3ff0_0 class_146560330
struct class_146560330;
struct s_140bb3ea0_0;
struct s_140bb3ea0_0;

uint64_t sub_140bb3770(struct s_140bb3770_0 *a1, uint8_t a2);
void sub_140bb38c0(uint32_t a1, void *a2);
uint64_t sub_140bb3980(struct s_140bb3980_0 *a1, uint64_t a2, uint32_t a3, uint64_t a4, uint8_t a5, uint64_t a6);
struct s_140bb3e80_0 *sub_140bb3e80(struct s_140bb3e80_0 *a1);
void sub_140bb3ea0(struct s_140bb3ea0_0 *a1, uint32_t a2, uint32_t a3);
void sub_140bb3fc0(struct s_140bb3fc0_0 *a1, uint32_t a2);
void sub_140bb3ff0(struct s_140bb3ff0_0 *a1);
void sub_140bb4440(struct s_140bb4440_0 *a1);
void sub_140bb4540(struct s_140bb4540_0 *a1);

#ifdef __cplusplus
}
#endif
