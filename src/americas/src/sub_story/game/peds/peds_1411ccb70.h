#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411ccb70_0 s_1403e3930_32
#define s_1411ccb70_16 s_1403e3930_32

struct s_1411ccb70_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ccb70_32) == 32, "");
struct s_1411ccb70_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ccb70_33) == 24, "");

struct s_1403e3930_32;

void sub_1411ccb70(struct s_1411ccb70_0 *a1);

#ifdef __cplusplus
}
#endif
