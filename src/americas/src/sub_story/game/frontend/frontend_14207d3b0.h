#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14207d3b0_0 s_14207d360_0
#define s_14207d3b0_32 s_14207d360_32
#define s_14207d3b0_34 s_1410d3290_38

struct s_14207d3b0_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14207d3b0_33) == 40, "");

struct s_14207d360_0;

int32_t sub_14207d3b0(struct s_14207d3b0_0 *a1, void *a2, float a3);

#ifdef __cplusplus
}
#endif
