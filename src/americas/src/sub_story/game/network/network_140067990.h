#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140067990_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140067990_1) == 16, "");

struct class_146370990;
struct s_140067990_1;

int8_t class_146370990__vf11(struct class_146370990 *self, struct s_140067990_1 *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
