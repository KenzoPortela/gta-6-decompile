#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140575860_0 s_1401b6170_1

struct s_140575860_32 {
    uint8_t _pad_0x0[1832];
    uint64_t f0x728_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140575860_32) == 1840, "");

struct s_1401b6170_1;

int32_t sub_140575850(void *a1);
int32_t sub_140575860(struct s_140575860_0 *a1);

#ifdef __cplusplus
}
#endif
