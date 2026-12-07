#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1454ab3d0_0 s_14024d260_0
#define s_1454ab3d0_32 s_140003fc0_36

struct s_1454ab3d0_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454ab3d0_1) == 16, "");

struct s_14024d260_0;
struct s_1454ab3d0_1;

extern const uint8_t g_146202fc0[];

void sub_1454ab3d0(struct s_1454ab3d0_0 *a1, struct s_1454ab3d0_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
