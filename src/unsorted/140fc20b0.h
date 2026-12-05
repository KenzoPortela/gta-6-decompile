#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140fc20d0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fc20d0_0) == 16, "");

struct s_140fc20d0_0;

struct s_140fc20d0_0 *sub_140fc20b0(struct s_140fc20d0_0 *a1, void *a2, uint8_t a3);
uint64_t sub_140fc20d0(struct s_140fc20d0_0 *a1, void *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
