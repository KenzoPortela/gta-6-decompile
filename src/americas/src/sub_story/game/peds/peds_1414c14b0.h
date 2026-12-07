#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414c1540_32 s_140003730_35

struct s_1414c14b0_0 {
    uint8_t _pad_0x0[268];
    uint64_t f0x10c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c14b0_0) == 276, "");

struct s_1414c14b0_0;

void sub_1414c14b0(struct s_1414c14b0_0 *a1, void *a2);
uint64_t sub_1414c14f0(void *a1, void *a2, uint64_t a3, void *a4);
uint64_t sub_1414c1530(void *a1, void *a2, uint64_t a3, void *a4);
uint64_t sub_1414c1540(void *a1, uint64_t a2, uint64_t a3, void *a4);
uint64_t sub_1414c15a0(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
