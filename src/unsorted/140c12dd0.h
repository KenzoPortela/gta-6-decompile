#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c12dd0_0 s_140001440_32
#define s_140c12dd0_16 s_140096f50_158

struct s_140c12dd0_32 {
    uint8_t _pad_0x0[312];
    uint64_t f0x138_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c12dd0_32) == 320, "");

struct s_140001440_32;
struct s_140096f50_158;

struct s_140c12dd0_16 *sub_140c12dd0(struct s_140c12dd0_0 *a1);

#ifdef __cplusplus
}
#endif
