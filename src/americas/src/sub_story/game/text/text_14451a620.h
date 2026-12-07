#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14451a620_1 s_140007b80_0
#define s_14451a7d0_32 s_140001440_32
#define s_14451a7d0_34 s_140001000_33
#define s_14451a930_1 s_14001b020_1
#define s_145311e80_0 s_1401013c0_1

struct s_14451a7d0_33 {
    uint8_t _pad_0x0[4288];
    uint64_t f0x10c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14451a7d0_33) == 4296, "");
#define s_14451a7d0_2 class_1466e4b68

struct s_140007b80_0;
#define s_14451a7d0_2 class_1466e4b68
struct class_1466e4b68;
struct s_14001b020_1;
struct s_1401013c0_1;

void sub_14451a620(uint8_t a1, struct s_14451a620_1 *a2, uint32_t a3, void *a4, uint64_t a5, uint32_t a6);
void sub_14451a7d0(uint8_t a1, struct s_145311e80_0 *a2, struct s_14451a7d0_2 *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8);
void sub_14451a930(uint32_t a1, struct s_14451a930_1 *a2, uint32_t a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7);

#ifdef __cplusplus
}
#endif
