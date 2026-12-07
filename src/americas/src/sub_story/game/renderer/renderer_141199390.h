#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141199390_32 s_140064f50_2

struct s_141199390_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141199390_0) == 16, "");

struct s_1406b19e0_16;
struct s_141199390_0;

struct s_1406b19e0_16 *sub_141199390(struct s_141199390_0 *a1);
struct s_1406b19e0_16 *sub_1411993c0(uint64_t a1, uint64_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
