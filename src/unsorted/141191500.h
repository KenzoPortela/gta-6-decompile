#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141191500_0 s_1404e0f50_0
#define s_1411915b0_0 s_14110a560_0
#define s_141191500_32 s_141191500_16

struct s_141191500_16 {
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
    uint8_t f0xa8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141191500_16) == 169, "");

struct s_1404e0f50_0;
struct s_141191500_16;
struct s_14110a560_0;

struct s_141191500_16 *sub_141191500(struct s_141191500_0 *a1);
uint64_t sub_141191590(void *a1, uint32_t a2);
struct s_1411915b0_0 *sub_1411915b0(struct s_1411915b0_0 *a1);

#ifdef __cplusplus
}
#endif
