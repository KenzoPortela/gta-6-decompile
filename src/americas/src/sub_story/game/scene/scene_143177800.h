#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143177820_0 s_143177800_1

struct s_143177800_1 {
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[36];
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143177800_1) == 192, "");

struct s_143177800_1;
struct s_143177800_1;

void sub_143177800(uint64_t a1, struct s_143177800_1 *a2);
void sub_143177820(struct s_143177820_0 *a1);

#ifdef __cplusplus
}
#endif
