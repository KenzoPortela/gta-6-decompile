#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1444d26e0_0 s_140007b80_0
#define s_1444d26e0_32 s_140001440_32
#define s_1444d27a0_0 s_1444d26e0_32
#define s_1444d26e0_33 s_142cc7310_34
#define s_1444d26e0_34 s_142cc7310_34
#define s_1444d27a0_32 s_1401148f0_33
#define s_1444d27a0_33 s_140437550_32
#define s_1444d27a0_36 s_1444d27a0_34
#define s_1444d27a0_37 s_14006a130_0

struct s_1444d27a0_34 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[148];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444d27a0_34) == 176, "");
struct s_1444d27a0_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444d27a0_35) == 32, "");

struct s_140007b80_0;
struct s_140001440_32;

void sub_1444d26e0(struct s_1444d26e0_0 *a1);
void *sub_1444d27a0(struct s_1444d27a0_0 *a1);

#ifdef __cplusplus
}
#endif
