#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143e08f30_32 s_140001550_32
#define s_143e08f30_33 s_14001b020_1
#define s_143e08f30_34 s_140003a10_33
#define s_143e08f30_35 s_140aec460_34
#define s_143e08f30_36 s_140003a10_33
#define s_143e08f30_37 s_140003a10_33
#define s_143e08f30_38 s_1404e20c0_32

struct s_143e08f30_0 {
    uint8_t _pad_0x0[644];
    uint32_t f0x284_32;
    uint64_t f0x288_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e08f30_0) == 656, "");

struct s_143e08f30_0;

void sub_143e08f30(struct s_143e08f30_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
