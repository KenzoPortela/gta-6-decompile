#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1403042e0_1 s_14007c4d0_32

struct s_1403042e0_0 {
    uint8_t _pad_0x0[3440];
    uint32_t f0xd70_32;
    uint32_t f0xd74_32;
    uint32_t f0xd78_32;
    uint32_t f0xd7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403042e0_0) == 3456, "");

struct s_1403042e0_0;
struct s_14007c4d0_32;

float sub_1403042e0(struct s_1403042e0_0 *a1, struct s_1403042e0_1 *a2);

#ifdef __cplusplus
}
#endif
