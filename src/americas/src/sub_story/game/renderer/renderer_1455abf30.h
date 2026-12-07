#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455abf30_0 s_1407af4e0_0
#define s_1455abf30_33 s_140014c20_0

struct s_1455abf30_32 {
    uint8_t _pad_0x0[864];
    uint64_t f0x360_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455abf30_32) == 872, "");

struct s_1407af4e0_0;

int32_t sub_1455abf30(struct s_1455abf30_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
