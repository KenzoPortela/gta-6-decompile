#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140936460_32 s_14001b020_1

struct s_140936460_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140936460_33) == 24, "");
struct s_140936650_0 {
    uint8_t _pad_0x0[1928];
    uint64_t f0x788_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140936650_0) == 1936, "");
#define s_140936460_1 class_1462e6510
#define s_140936460_0 class_1463fa7b8

#define s_140936460_0 class_1463fa7b8
struct class_1463fa7b8;
#define s_140936460_1 class_1462e6510
struct class_1462e6510;
struct s_140936650_0;

void sub_140936460(struct s_140936460_0 *a1, struct s_140936460_1 *a2);
int32_t sub_140936650(struct s_140936650_0 *a1);

#ifdef __cplusplus
}
#endif
