#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140d25880_0 {
    uint8_t _pad_0x0[3648];
    uint32_t f0xe40_32;
    uint32_t f0xe44_32;
    uint64_t f0xe48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d25880_0) == 3664, "");
#define s_140d25880_1 class_1464de9c0

struct s_140d25880_0;
#define s_140d25880_1 class_1464de9c0
struct class_1464de9c0;

void sub_140d25880(struct s_140d25880_0 *a1, struct s_140d25880_1 *a2);

#ifdef __cplusplus
}
#endif
