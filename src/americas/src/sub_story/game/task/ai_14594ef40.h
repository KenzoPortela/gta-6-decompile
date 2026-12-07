#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14594efc0_0 s_1401180c0_34

struct s_14594ef40_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14594ef40_0) == 16, "");
struct s_14594ef40_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14594ef40_32) == 16, "");

struct s_14594ef40_0;
struct s_1401180c0_34;

int8_t sub_14594ef40(struct s_14594ef40_0 *a1);
int8_t sub_14594efc0(struct s_14594efc0_0 *a1);

#ifdef __cplusplus
}
#endif
