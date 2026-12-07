#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14096a5d0_1 s_140001440_32
#define s_14096a5d0_33 s_140067900_33
#define s_14096a5d0_34 s_140077fc0_33

struct s_14096a5d0_32 {
    uint8_t _pad_0x0[3392];
    uint64_t f0xd40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14096a5d0_32) == 3400, "");
#define s_14096a5d0_0 class_146209ce0

struct class_14620ae90;
struct s_140001440_32;

int32_t sub_14096a5d0(struct class_14620ae90 *a1, struct s_14096a5d0_1 *a2);

#ifdef __cplusplus
}
#endif
