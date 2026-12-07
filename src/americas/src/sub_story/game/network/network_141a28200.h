#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a28200_0 s_1409121f0_0
#define s_141a28200_32 s_1409121f0_32
#define s_141a28200_34 s_1409121f0_33
#define s_141a28200_33 s_140912280_33

struct s_141a28360_1 {
    uint8_t _pad_0x0[10224];
    uint32_t f0x27f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a28360_1) == 10228, "");

struct s_1409121f0_0;
struct s_141a28360_1;

int32_t sub_141a28200(struct s_141a28200_0 *a1, float a2, void *a3);
float sub_141a28360(void *a1, struct s_141a28360_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
