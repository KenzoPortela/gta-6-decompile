#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408b19b0_0 s_1402249b0_0
#define s_14546afb0_0 s_1403222f0_0

struct s_14060bd40_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14060bd40_32) == 32, "");

struct s_1402249b0_0;
struct s_1403222f0_0;

int32_t sub_14060bd40(struct s_1408b19b0_0 *a1, int32_t a2);
int8_t sub_14060bd70(struct s_14546afb0_0 *a1);

#ifdef __cplusplus
}
#endif
