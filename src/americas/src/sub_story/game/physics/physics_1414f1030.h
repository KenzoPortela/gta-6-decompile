#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414f1030_0 s_1400d0610_32
#define s_1414f13b0_1 s_14029af50_34
#define s_1414f13b0_32 s_140068c00_35

struct s_1414f13b0_0 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f13b0_0) == 88, "");

struct s_1400d0610_32;
struct s_1414f13b0_0;
struct s_14029af50_34;

int32_t sub_1414f1030(struct s_1414f1030_0 *a1, void *a2, uint64_t a3, void *a4);
int8_t sub_1414f13b0(struct s_1414f13b0_0 *a1, struct s_1414f13b0_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
