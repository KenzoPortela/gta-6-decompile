#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14495d9f0_0 s_1400535c0_35

struct s_14495da10_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14495da10_0) == 16, "");
struct s_14495da10_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14495da10_32) == 16, "");

struct s_1400535c0_35;
struct s_14495da10_0;

float sub_14495d9f0(struct s_14495d9f0_0 *a1);
void *sub_14495da10(struct s_14495da10_0 *a1);

#ifdef __cplusplus
}
#endif
