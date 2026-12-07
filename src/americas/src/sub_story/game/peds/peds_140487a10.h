#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140487a10_32 {
    uint8_t _pad_0x0[46320];
    uint64_t f0xb4f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140487a10_32) == 46328, "");

int8_t sub_140487a10(void);
int8_t sub_140487a30(uint64_t a1);

#ifdef __cplusplus
}
#endif
