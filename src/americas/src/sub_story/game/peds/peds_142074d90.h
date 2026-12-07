#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142074d90_0 s_140198c50_0
#define s_142074d90_1 s_1403358c0_33
#define s_142074d90_32 s_1400095a0_32
#define s_142074d90_34 s_1401ee7c0_32
#define s_142074d90_35 s_140051d40_34

struct s_142074d90_33 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142074d90_33) == 341, "");

struct s_140198c50_0;
struct s_1403358c0_33;

void *sub_142074d90(struct s_142074d90_0 *a1, struct s_142074d90_1 *a2);

#ifdef __cplusplus
}
#endif
