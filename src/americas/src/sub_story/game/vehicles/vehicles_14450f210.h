#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14450f210_36 s_1406b19e0_16
#define s_14450f210_32 s_140001550_32
#define s_14450f210_33 s_140001550_33
#define s_14450f210_34 s_140019090_34
#define s_14450f210_35 s_140c272f0_34

struct s_14450f210_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14450f210_1) == 16, "");

struct s_14450f210_1;

int8_t sub_14450f210(uint64_t a1, struct s_14450f210_1 *a2);

#ifdef __cplusplus
}
#endif
