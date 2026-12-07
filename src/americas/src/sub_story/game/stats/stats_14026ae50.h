#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14026ae50_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14026ae50_0) == 12, "");
struct s_14026ae50_32 {
    uint8_t _pad_0x0[688];
    uint32_t f0x2b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14026ae50_32) == 692, "");

struct s_14026ae50_0;

int8_t sub_14026ae50(struct s_14026ae50_0 *a1);

#ifdef __cplusplus
}
#endif
