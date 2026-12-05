#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140637fe0_0 s_1400016d0_33
#define s_1406382b0_0 s_1404b6850_0
#define s_140637fe0_32 s_140003c30_33
#define s_140637fe0_34 s_140384c90_32
#define s_140637fe0_35 s_140127da0_36

struct s_140637fe0_33 {
    uint8_t _pad_0x0[332];
    uint32_t f0x14c_32;
    uint64_t f0x150_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140637fe0_33) == 344, "");

struct s_1400016d0_33;
struct s_1404b6850_0;

extern uint64_t g_149e48748;

void sub_140637fe0(struct s_140637fe0_0 *a1);
void sub_1406382b0(struct s_1406382b0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
