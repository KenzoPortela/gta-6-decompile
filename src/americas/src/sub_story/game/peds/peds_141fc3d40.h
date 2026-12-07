#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fc3d40_0 s_1400016d0_33
#define s_141fc3d40_32 s_140e6b0e0_32
#define s_141fc3d40_33 s_14004af20_39
#define s_141fc3d40_34 s_140150220_32
#define s_141fc3d40_36 s_140051d40_34
#define s_141fc3d40_37 s_1406e4800_33

struct s_141fc3d40_35 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fc3d40_35) == 80, "");

struct s_1400016d0_33;

int32_t sub_141fc3d40(struct s_141fc3d40_0 *a1);

#ifdef __cplusplus
}
#endif
