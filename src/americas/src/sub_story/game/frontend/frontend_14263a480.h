#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14263a480_32 s_14000b830_32
#define s_14263a480_33 s_14000b830_32

struct s_14263a480_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14263a480_0) == 40, "");
struct s_14263a480_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14263a480_1) == 40, "");

struct s_14263a480_0;
struct s_14263a480_1;

void sub_14263a480(struct s_14263a480_0 *a1, struct s_14263a480_1 *a2);

#ifdef __cplusplus
}
#endif
