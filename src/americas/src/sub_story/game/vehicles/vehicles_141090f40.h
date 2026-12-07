#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141090f40_0 s_140005a50_0
#define s_141090f40_32 s_140001440_34

struct s_141091020_0 {
    uint8_t _pad_0x0[1128];
    uint32_t f0x468_32;
    uint32_t f0x46c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141091020_0) == 1136, "");

struct s_140005a50_0;
struct s_141091020_0;

uint64_t sub_141090f40(struct s_141090f40_0 *a1);
int32_t sub_141091020(struct s_141091020_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
