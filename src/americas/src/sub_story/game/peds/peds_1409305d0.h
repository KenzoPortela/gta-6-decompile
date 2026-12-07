#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1409305d0_32 s_14004bc60_32

struct s_1409305d0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409305d0_0) == 16, "");
#define s_1409305d0_1 class_14659e760

struct s_1409305d0_0;
#define s_1409305d0_1 class_14659e760
struct class_14659e760;

struct s_1409305d0_0 *sub_1409305d0(struct s_1409305d0_0 *a1, struct s_1409305d0_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
