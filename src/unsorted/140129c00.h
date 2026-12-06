#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140129c00_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[154];
    uint16_t f0xc2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140129c00_0) == 196, "");

struct s_140129c00_0;
struct s_140129c40_0;

int8_t sub_140129c00(struct s_140129c00_0 *a1);
int8_t sub_140129c20(struct s_140129c40_0 *a1, uint16_t a2);

#ifdef __cplusplus
}
#endif
