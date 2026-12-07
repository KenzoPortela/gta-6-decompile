#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1436b0390_1 {
    uint8_t _pad_0x0[382];
    uint8_t f0x17e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436b0390_1) == 383, "");

struct class_146488ca0;
struct s_1436b0390_1;

uint64_t sub_1436b0390(struct class_146488ca0 *a1, struct s_1436b0390_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
