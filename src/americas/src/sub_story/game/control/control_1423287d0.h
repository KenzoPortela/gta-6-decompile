#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142328860_0 s_140866cd0_0

struct s_1423287d0_0 {
    uint8_t _pad_0x0[480];
    uint64_t f0x1e0_64;
    uint64_t f0x1e8_64;
    uint64_t f0x1f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423287d0_0) == 504, "");

struct s_1423287d0_0;
struct s_140866cd0_0;

struct s_1423287d0_0 *sub_1423287d0(struct s_1423287d0_0 *a1);
struct s_142328860_0 *sub_142328860(struct s_142328860_0 *a1);

#ifdef __cplusplus
}
#endif
