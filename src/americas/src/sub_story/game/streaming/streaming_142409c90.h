#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142409c90_32 s_140095710_34

struct s_142409c90_0 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142409c90_0) == 80, "");

struct s_142409c90_0;

int8_t sub_142409c90(struct s_142409c90_0 *a1);

#ifdef __cplusplus
}
#endif
