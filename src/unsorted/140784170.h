#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140784170_0 s_1406cc8b0_32
#define s_140784590_0 s_1406cc8b0_32

struct s_140784570_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140784570_0) == 20, "");

struct s_1406cc8b0_32;
struct s_140784570_0;
struct s_1406cc8b0_32;

struct s_140784170_0 *sub_140784170(struct s_140784170_0 *a1, uint32_t a2, uint32_t a3, int32_t a4);
struct s_140784570_0 *sub_140784570(struct s_140784570_0 *a1);
void sub_140784590(struct s_140784590_0 *a1);

#ifdef __cplusplus
}
#endif
