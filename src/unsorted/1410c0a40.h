#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1410c0a40_1 s_1400016d0_33
#define s_1410c0b30_1 s_1400016d0_33
#define s_1410c0a40_32 s_1400019e0_34
#define s_1410c0b30_32 s_1400019e0_34

struct s_1410c0a40_0 {
    uint8_t _pad_0x0[2840];
    uint32_t f0xb18_32;
    uint32_t f0xb1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410c0a40_0) == 2848, "");

struct s_1410c0a40_0;
struct s_1400016d0_33;
struct s_1400016d0_33;

int8_t sub_1410c0a40(struct s_1410c0a40_0 *a1, struct s_1410c0a40_1 *a2);
int8_t sub_1410c0b30(void *a1, struct s_1410c0b30_1 *a2);

#ifdef __cplusplus
}
#endif
