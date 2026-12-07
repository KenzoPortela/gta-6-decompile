#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412b7d80_0 s_140450a80_32
#define s_1412b7d80_1 s_140450a80_32

struct s_1412b7d50_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412b7d50_0) == 16, "");
struct s_1412b7d50_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412b7d50_32) == 16, "");

struct s_1412b7d50_0;
struct s_140450a80_32;
struct s_140450a80_32;

int32_t sub_1412b7d50(struct s_1412b7d50_0 *a1);
int32_t sub_1412b7d80(struct s_1412b7d80_0 *a1, struct s_1412b7d80_1 *a2);

#ifdef __cplusplus
}
#endif
