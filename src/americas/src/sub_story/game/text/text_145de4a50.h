#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145de4a50_33 s_14078d560_39

struct s_145de4a50_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4128];
    uint32_t f0x1030_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145de4a50_0) == 4148, "");
struct s_145de4a50_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145de4a50_32) == 1096, "");

struct s_145de4a50_0;

void sub_145de4a50(struct s_145de4a50_0 *a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
