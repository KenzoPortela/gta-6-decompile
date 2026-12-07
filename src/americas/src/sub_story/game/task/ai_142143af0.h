#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142143af0_0 s_1400d0610_34
#define s_142143af0_32 s_140b9aa30_32

struct s_142143af0_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142143af0_1) == 160, "");

struct s_1400d0610_34;
struct s_142143af0_1;

void sub_142143af0(struct s_142143af0_0 *a1, struct s_142143af0_1 *a2, uint8_t a3, uint8_t a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
