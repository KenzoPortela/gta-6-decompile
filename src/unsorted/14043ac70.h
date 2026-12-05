#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14043ac70_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14043ac70_0) == 16, "");
struct s_14043ac70_1 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14043ac70_1) == 16, "");

struct s_14043ac70_0;
struct s_14043ac70_1;

struct s_14043ac70_0 *sub_14043ac70(struct s_14043ac70_0 *a1, struct s_14043ac70_1 *a2);

#ifdef __cplusplus
}
#endif
