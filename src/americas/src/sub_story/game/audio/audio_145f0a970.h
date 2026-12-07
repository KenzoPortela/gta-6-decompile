#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145f0a970_32 s_14000cce0_41

struct s_145f0a970_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145f0a970_0) == 16, "");

#define s_145074b50_0 class_1465e87d0
struct class_1465e87d0;
struct s_145f0a970_0;

int32_t sub_145f0a970(struct s_145f0a970_0 *a1, struct s_145074b50_0 *a2);

#ifdef __cplusplus
}
#endif
