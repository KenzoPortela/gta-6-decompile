#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1402e2f90_32 s_14005bce0_47
#define s_1402e2f90_33 s_140003730_35

struct s_1402e2f90_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[107];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e2f90_0) == 160, "");

struct s_1402e2f90_0;

int32_t sub_1402e2f80(struct s_1402e2f90_0 *a1);
int32_t sub_1402e2f90(struct s_1402e2f90_0 *a1);

#ifdef __cplusplus
}
#endif
