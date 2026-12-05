#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14042a280_0 {
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14042a280_0) == 256, "");

struct s_14042a280_0;

extern uint32_t g_148fe0898;
extern uint64_t g_148fe08a0;

int32_t sub_14042a280(struct s_14042a280_0 *a1);

#ifdef __cplusplus
}
#endif
