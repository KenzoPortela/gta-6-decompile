#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14053f850_32 s_140026960_0
#define s_14053f850_33 s_140014c60_34
#define s_14053f850_34 s_140003fc0_0
#define s_14053f850_35 s_14015f550_32
#define s_14053f950_1 s_1404b6850_0

struct s_14053f850_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14053f850_0) == 24, "");

struct s_14053f850_0;
struct s_1404b6850_0;

void sub_14053f850(struct s_14053f850_0 *a1, struct s_14053f950_1 *a2);

#ifdef __cplusplus
}
#endif
