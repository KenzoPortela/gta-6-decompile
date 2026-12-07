#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141523780_33 s_14001b020_1
#define s_141523780_34 s_1401ff050_39
#define s_141523950_0 s_14004cb50_0
#define s_1415239f0_33 s_14004cba0_33
#define s_1415239f0_34 s_14001b020_1

struct s_1415239f0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415239f0_0) == 16, "");
struct s_1415239f0_32 {
    uint8_t _pad_0x0[736];
    uint64_t f0x2e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415239f0_32) == 744, "");
#define s_141523950_2 class_1465290c0
#define s_141523a90_0 class_1465290c0
#define s_141523780_32 class_146628a10

struct class_1465290c0;
struct s_14004cb50_0;
#define s_141523950_2 class_1465290c0
struct class_1465290c0;
struct s_1415239f0_0;

extern const uint8_t g_1465290c0[];

uint64_t sub_141523780(void *a1, uint64_t a2, uint32_t a3, struct class_1465290c0 *a4);
uint64_t sub_141523950(struct s_141523950_0 *a1, uint64_t a2, struct s_141523950_2 *a3);
void sub_1415239f0(struct s_1415239f0_0 *a1, uint64_t a2);
void sub_141523a90(struct class_1465290c0 *a1);

#ifdef __cplusplus
}
#endif
