#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145a9dfd0_1 s_141c8ed20_35
#define s_145a9dfd0_34 s_141c8ed20_35
#define s_145a9dfd0_0 s_141e00480_41
#define s_145a9dfd0_32 s_141e00480_44
#define s_145a9dfd0_33 s_141e00480_53

struct s_145a9dfd0_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a9dfd0_35) == 24, "");

struct s_141e00480_41;
struct s_141c8ed20_35;

void sub_145a9dfd0(struct s_145a9dfd0_0 *a1, struct s_145a9dfd0_1 *a2);

#ifdef __cplusplus
}
#endif
