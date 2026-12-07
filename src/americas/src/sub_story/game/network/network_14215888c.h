#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14215888c_0 {
    uint8_t _pad_0x0[3684];
    uint32_t f0xe64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14215888c_0) == 3688, "");

struct s_14215888c_0;

int32_t sub_14215888c(struct s_14215888c_0 *a1, uint64_t a2, uint64_t a3, void *a4);

#ifdef __cplusplus
}
#endif
