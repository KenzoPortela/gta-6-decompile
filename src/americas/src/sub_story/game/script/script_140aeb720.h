#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140aeb720_1 s_1400095e0_32
#define s_140aeb720_2 s_140003fc0_0

struct s_140aeb720_0 {
    uint8_t _pad_0x0[2572];
    uint32_t f0xa0c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aeb720_0) == 2576, "");

struct class_1462b03e0;
struct s_1400095e0_32;
struct s_140003fc0_0;

void sub_140aeb720(struct class_1462b03e0 *a1, struct s_140aeb720_1 *a2, struct s_140aeb720_2 *a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
