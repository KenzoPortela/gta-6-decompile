#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140755030_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140755030_1) == 16, "");
#define s_140755030_0 class_146393b60

struct class_146393b60;
struct s_140755030_1;

uint64_t sub_140755030(struct class_146393b60 *a1, struct s_140755030_1 *a2);

#ifdef __cplusplus
}
#endif
