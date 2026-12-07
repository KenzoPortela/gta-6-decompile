#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142f38090_0 s_14011ca30_32

struct s_142f38090_2 {
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint32_t f0x14_32;
    uint8_t _pad_0x18[128];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f38090_2) == 156, "");

struct s_14011ca30_32;
struct s_142f38090_2;

int8_t sub_142f38090(struct s_142f38090_0 *a1, void *a2, struct s_142f38090_2 *a3);

#ifdef __cplusplus
}
#endif
