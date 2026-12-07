#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406698e0_0 s_140030170_0
#define s_1406698e0_1 s_14046df20_2

struct s_1406698e0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[5];
    uint8_t f0x2d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406698e0_32) == 46, "");

struct s_140030170_0;
struct s_14046df20_2;

int8_t sub_1406698e0(struct s_1406698e0_0 *a1, struct s_1406698e0_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
