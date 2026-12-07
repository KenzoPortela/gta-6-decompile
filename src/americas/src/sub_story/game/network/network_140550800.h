#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140550800_1 s_140051d40_34
#define s_140550800_32 s_140150f90_33
#define s_140e23a90_0 s_140321750_0

struct s_140550800_33 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[188];
    uint64_t f0x190_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140550800_33) == 408, "");

struct s_140051d40_34;
struct s_140321750_0;

void *sub_140550800(struct s_140e23a90_0 *a1, struct s_140550800_1 *a2);

#ifdef __cplusplus
}
#endif
