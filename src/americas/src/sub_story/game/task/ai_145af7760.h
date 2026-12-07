#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145af7760_0 {
    uint8_t _pad_0x0[140];
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[192];
    uint64_t f0x150_64;
    uint8_t f0x158_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145af7760_0) == 345, "");

struct s_145af7760_0;

extern const v256_t g_14616f7c0;
extern const v256_t g_14616f7e0;
extern const v256_t g_14616f820;

struct s_145af7760_0 *sub_145af7760(struct s_145af7760_0 *a1);

#ifdef __cplusplus
}
#endif
