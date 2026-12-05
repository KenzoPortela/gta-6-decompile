#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14092d760_0 s_14015bd30_0
#define s_14092d4c0_33 s_14001b020_1
#define s_14092d630_0 s_14004cb50_0
#define s_14092d680_33 s_14004cba0_33
#define s_14092d680_34 s_14001b020_1
#define s_14092d6c0_32 s_1404a9040_32

struct s_14092d680_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092d680_0) == 16, "");
struct s_14092d680_32 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092d680_32) == 112, "");
#define s_14092d630_2 class_14650f4e0
#define s_14092d4c0_32 class_146628a10

struct class_14650f4e0;
struct s_14004cb50_0;
#define s_14092d630_2 class_14650f4e0
struct class_14650f4e0;
struct s_14092d680_0;
struct s_14015bd30_0;

extern const uint8_t g_14650f4e0[];

uint64_t sub_14092d4c0(void *a1, uint64_t a2, uint32_t a3, struct class_14650f4e0 *a4);
void sub_14092d630(struct s_14092d630_0 *a1, uint64_t a2, struct s_14092d630_2 *a3);
void sub_14092d680(struct s_14092d680_0 *a1, uint64_t a2);
struct s_14092d760_0 *sub_14092d760(struct s_14092d760_0 *a1);

#ifdef __cplusplus
}
#endif
