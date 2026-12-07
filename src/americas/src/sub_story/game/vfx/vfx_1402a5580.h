#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1402a5580_0 s_1402a5460_32

struct s_1402a5580_2 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a5580_2) == 16, "");

struct s_1402a5460_32;
struct s_1402a5580_2;

int8_t sub_1402a5580(struct s_1402a5580_0 *a1, uint32_t a2, struct s_1402a5580_2 *a3);

#ifdef __cplusplus
}
#endif
