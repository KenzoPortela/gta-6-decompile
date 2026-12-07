#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14496a9a0_33 s_140001830_35

struct s_14496a9a0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14496a9a0_0) == 16, "");
struct s_14496a9a0_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14496a9a0_32) == 12, "");

struct s_14496a9a0_0;

int32_t sub_14496a980(uint64_t a1, uint64_t a2);
int32_t sub_14496a9a0(struct s_14496a9a0_0 *a1);

#ifdef __cplusplus
}
#endif
