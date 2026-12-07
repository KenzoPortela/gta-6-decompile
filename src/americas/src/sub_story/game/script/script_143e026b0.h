#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143e02720_33 s_140001830_35

struct s_143e02720_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e02720_0) == 16, "");
struct s_143e02720_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e02720_32) == 16, "");

struct s_143e02720_0;

int8_t sub_143e026b0(uint64_t a1, void *a2);
int8_t sub_143e02720(struct s_143e02720_0 *a1);

#ifdef __cplusplus
}
#endif
