#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14053bac0_0 s_1403cb1c0_32
#define s_14053bac0_32 s_140004850_16

struct s_14053bac0_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14053bac0_1) == 12, "");

struct s_1403cb1c0_32;
struct s_14053bac0_1;

extern uint64_t g_14999e698;

void sub_14053bac0(struct s_14053bac0_0 *a1, struct s_14053bac0_1 *a2);

#ifdef __cplusplus
}
#endif
