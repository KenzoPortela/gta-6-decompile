#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140117c90_32 s_14001b020_1

struct s_140117c90_33 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140117c90_33) == 1096, "");
struct s_140117c90_34 {
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140117c90_34) == 216, "");

extern uint64_t g_1499ab198;

void sub_140117c90(void *a1);

#ifdef __cplusplus
}
#endif
