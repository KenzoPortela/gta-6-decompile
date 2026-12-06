#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140445530_0 s_140001440_32

struct s_140445540_32 {
    uint8_t _pad_0x0[784];
    uint64_t f0x310_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140445540_32) == 792, "");

struct s_140001440_32;

int8_t sub_140445530(struct s_140445530_0 *a1);
int8_t sub_140445540(uint32_t a1);

#ifdef __cplusplus
}
#endif
