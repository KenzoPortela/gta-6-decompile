#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140dc3ea0_33 s_140373ca0_34
#define s_140dc3ea0_37 s_14001df60_1

struct s_140dc3ea0_32 {
    uint8_t _pad_0x0[400];
    uint64_t f0x190_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc3ea0_32) == 408, "");
struct s_140dc3ea0_34 {
    uint8_t _pad_0x0[408];
    uint64_t f0x198_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc3ea0_34) == 416, "");
struct s_140dc3ea0_36 {
    uint8_t _pad_0x0[400];
    uint64_t f0x190_64;
    uint64_t f0x198_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc3ea0_36) == 416, "");
#define s_140dc3ea0_0 class_14638e0a0
#define s_140dc3ea0_35 class_14638e0a0

#define s_140dc3ea0_0 class_14638e0a0
struct class_14638e0a0;

void sub_140dc3ea0(struct s_140dc3ea0_0 *a1);

#ifdef __cplusplus
}
#endif
