#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141213a00_0 s_140095400_0
#define s_141213a00_35 s_140096f50_41

struct s_141213a00_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141213a00_32) == 24, "");
struct s_141213a00_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141213a00_33) == 48, "");
struct s_141213a00_34 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141213a00_34) == 64, "");

struct s_140095400_0;

void sub_141213a00(struct s_141213a00_0 *a1);
uint64_t sub_141213a90(void *a1);

#ifdef __cplusplus
}
#endif
