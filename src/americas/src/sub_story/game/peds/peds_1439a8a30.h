#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1439a8a30_0 s_1402f5120_33

struct s_1439a8a30_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439a8a30_32) == 1096, "");
struct s_1439a8a30_33 {
    uint8_t _pad_0x0[768];
    uint64_t f0x300_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439a8a30_33) == 776, "");

struct s_1402f5120_33;

void sub_1439a8a30(struct s_1439a8a30_0 *a1);

#ifdef __cplusplus
}
#endif
