#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a61470_0 s_14002cd70_0
#define s_140a614b0_1 s_14002cd70_0
#define s_140a614b0_0 s_14033ded0_1

struct s_140a61470_32 {
    uint8_t _pad_0x0[82352];
    uint64_t f0x141b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a61470_32) == 82360, "");

struct s_14002cd70_0;
struct s_14033ded0_1;
struct s_14002cd70_0;

int8_t sub_140a61470(struct s_140a61470_0 *a1);
void sub_140a614b0(struct s_140a614b0_0 *a1, struct s_140a614b0_1 *a2);

#ifdef __cplusplus
}
#endif
