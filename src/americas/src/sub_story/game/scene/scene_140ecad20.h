#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ecad20_32 s_1401ca7b0_38

struct s_140ecad20_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ecad20_0) == 16, "");

struct s_140ecad20_0;

uint64_t sub_140ecad20(struct s_140ecad20_0 *a1);
void sub_140ecae20(void *a1, void *a2, uint64_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
