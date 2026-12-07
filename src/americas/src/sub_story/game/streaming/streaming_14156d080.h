#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14156d080_32 s_140004ce0_1
#define s_14156d110_0 s_140007210_32

struct s_14156d080_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14156d080_0) == 16, "");

struct s_14156d080_0;
struct s_140007210_32;

int32_t sub_14156d080(struct s_14156d080_0 *a1);
int32_t sub_14156d110(struct s_14156d110_0 *a1, int32_t a2);

#ifdef __cplusplus
}
#endif
