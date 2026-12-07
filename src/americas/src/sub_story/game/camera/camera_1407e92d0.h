#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1407e92d0_0 {
    uint8_t _pad_0x0[1208];
    uint64_t f0x4b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e92d0_0) == 1216, "");

struct s_1407e9180_1;
struct s_1407e92d0_0;

void sub_1407e92d0(struct s_1407e92d0_0 *a1, struct s_1407e9180_1 *a2);

#ifdef __cplusplus
}
#endif
