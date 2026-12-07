#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14082d160_1 {
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint64_t f0x34_64;
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[20];
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082d160_1) == 88, "");
#define s_14082d160_0 class_146500cd0

#define s_14082d160_0 class_146500cd0
struct class_146500cd0;
struct s_14082d160_1;

void sub_14082d160(struct s_14082d160_0 *a1, struct s_14082d160_1 *a2);

#ifdef __cplusplus
}
#endif
