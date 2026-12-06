#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140558080_0 s_140001440_32

struct s_140558090_32 {
    uint8_t _pad_0x0[576];
    uint64_t f0x240_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140558090_32) == 584, "");

struct s_140001440_32;

int8_t sub_140558080(struct s_140558080_0 *a1);
int8_t sub_140558090(uint32_t a1);

#ifdef __cplusplus
}
#endif
