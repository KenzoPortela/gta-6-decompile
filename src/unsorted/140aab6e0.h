#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140aab6e0_0 s_14004cb50_0
#define s_140aab730_33 s_1400f9c40_32

struct s_140aab730_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aab730_32) == 32, "");
#define s_140aab6e0_2 class_14651f590

struct class_14651f590;
struct s_14004cb50_0;
#define s_140aab6e0_2 class_14651f590
struct class_14651f590;

uint64_t sub_140aab6e0(struct s_140aab6e0_0 *a1, uint64_t a2, struct s_140aab6e0_2 *a3);

#ifdef __cplusplus
}
#endif
