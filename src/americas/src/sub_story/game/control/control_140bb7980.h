#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140bb7980_0 s_140bb7880_0
#define s_140bb7980_1 s_140bb7880_1

struct s_140bb7980_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb7980_32) == 25, "");

struct s_140bb7880_0;
struct s_140bb7880_1;

int8_t sub_140bb7980(struct s_140bb7980_0 *a1, struct s_140bb7980_1 *a2, uint64_t a3, void *a4);

#ifdef __cplusplus
}
#endif
