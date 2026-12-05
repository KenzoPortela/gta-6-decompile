#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1405d6810_1 s_14005bce0_47
#define s_1405d6810_32 s_140040480_32

struct s_1405d6790_2 {
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d6790_2) == 312, "");
struct s_1405d6810_2 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d6810_2) == 16, "");

struct s_1405d6790_2;
struct s_14005bce0_47;
struct s_1405d6810_2;

int8_t sub_1405d6760(void *a1, void *a2, struct s_1405d6790_2 *a3, void *a4, uint64_t a5);
int8_t sub_1405d6790(uint64_t a1, void *a2, struct s_1405d6790_2 *a3, void *a4, uint64_t a5);
void sub_1405d6810(void *a1, struct s_1405d6810_1 *a2, struct s_1405d6810_2 *a3);

#ifdef __cplusplus
}
#endif
