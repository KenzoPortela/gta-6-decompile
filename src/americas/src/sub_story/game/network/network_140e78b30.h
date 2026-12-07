#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140e78b30_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e78b30_1) == 16, "");
struct s_140e78b30_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e78b30_32) == 40, "");

struct s_140e78b30_1;
struct s_140e78ba0_0;

uint64_t sub_140e78b30(struct s_140e78ba0_0 *a1, struct s_140e78b30_1 *a2);

#ifdef __cplusplus
}
#endif
