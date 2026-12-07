#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ce7930_33 s_14001b020_1
#define s_140ce7aa0_0 s_14004cb50_0
#define s_140ce7af0_33 s_14004cba0_33
#define s_140ce7af0_34 s_14001b020_1

struct s_140ce7af0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce7af0_0) == 16, "");
struct s_140ce7af0_32 {
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce7af0_32) == 168, "");
#define s_140ce7aa0_2 class_14650f780
#define s_140ce7930_32 class_146628a10

struct class_14650f780;
struct s_14004cb50_0;
#define s_140ce7aa0_2 class_14650f780
struct class_14650f780;
struct s_140ce7af0_0;

extern const uint8_t g_14650f780[];

uint64_t sub_140ce7930(void *a1, uint64_t a2, uint32_t a3, struct class_14650f780 *a4);
void sub_140ce7aa0(struct s_140ce7aa0_0 *a1, uint64_t a2, struct s_140ce7aa0_2 *a3);
void sub_140ce7af0(struct s_140ce7af0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
