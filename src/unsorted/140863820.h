#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140863880_2 s_14078b220_2
#define s_140863820_1 s_14078b230_1
#define s_140863880_1 s_14078b230_1
#define s_140863820_32 s_14078b230_32
#define s_140863880_32 s_140302d90_32

struct s_140863820_2 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140863820_2) == 12, "");
#define s_140863880_0 class_146306a70

struct class_146306a70;
struct s_14078b230_1;
struct s_140863820_2;
struct s_14078b230_1;
struct s_14078b220_2;

void sub_140863880(struct class_146306a70 *a1, struct s_140863880_1 *a2, struct s_140863880_2 *a3);

#ifdef __cplusplus
}
#endif
