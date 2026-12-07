#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142da0c70_0 s_140879020_0

struct s_142da0c70_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142da0c70_32) == 1096, "");
struct s_142da0c70_33 {
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142da0c70_33) == 1568, "");

struct s_140879020_0;

void sub_142da0c70(struct s_142da0c70_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
