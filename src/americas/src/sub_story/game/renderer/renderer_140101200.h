#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140101200_32 {
    uint8_t _pad_0x0[72];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140101200_32) == 73, "");

extern uint64_t g_1492e3320;
extern uint64_t g_14a922f90;

int32_t sub_140101200(uint32_t a1, void *a2);

#ifdef __cplusplus
}
#endif
