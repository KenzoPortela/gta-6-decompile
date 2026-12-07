#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b2c1c0_32 s_14001b020_1
#define s_145b2c1c0_33 s_1405f8a70_36
#define s_145b2c280_0 s_14004cb50_0
#define s_145b2c2f0_32 s_14004cba0_33
#define s_145b2c2f0_33 s_14001b020_1

struct s_145b2c2d0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b2c2d0_0) == 16, "");
struct s_145b2c2f0_1 {
    uint8_t _pad_0x0[1312];
    uint64_t f0x520_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b2c2f0_1) == 1320, "");
#define s_145b2c280_2 class_146377900

struct class_146377900;
struct s_14004cb50_0;
#define s_145b2c280_2 class_146377900
struct class_146377900;
struct s_145b2c2d0_0;
struct s_145b2c2f0_1;

extern const uint8_t g_146377900[];

uint64_t sub_145b2c1c0(void *a1, uint64_t a2, uint32_t a3, struct class_146377900 *a4);
uint64_t sub_145b2c280(struct s_145b2c280_0 *a1, uint64_t a2, struct s_145b2c280_2 *a3);
void sub_145b2c2d0(struct s_145b2c2d0_0 *a1, uint64_t a2);
void sub_145b2c2f0(int32_t a1, struct s_145b2c2f0_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
