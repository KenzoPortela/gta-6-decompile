#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140103770_0 s_14000c2f0_34
#define s_140103770_32 s_140001550_32
#define s_140103770_34 s_140004330_32

struct s_140103770_33 {
    uint8_t _pad_0x0[4696];
    uint64_t f0x1258_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140103770_33) == 4704, "");

struct s_14000c2f0_34;

uint64_t sub_140103770(struct s_140103770_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
