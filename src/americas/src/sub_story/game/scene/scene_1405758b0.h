#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1405758b0_32 s_1400016d0_33
#define s_1405758b0_0 s_140030170_0
#define s_140575910_0 s_140050480_34

struct s_1405758b0_33 {
    uint8_t _pad_0x0[5260];
    uint8_t f0x148c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405758b0_33) == 5261, "");

struct s_140030170_0;
struct s_140050480_34;

extern uint64_t g_148010bb0;
extern uint8_t g_148010bb8[];
extern uint64_t g_148010bc0;
extern uint8_t g_148010bc9;

void sub_1405758b0(struct s_1405758b0_0 *a1);
void *sub_140575910(struct s_140575910_0 *a1, uint32_t a2);
void sub_140575a20(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
