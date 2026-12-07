#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1409d4ab0_32 s_1401a8fa0_52
#define s_1409d4ab0_33 s_140244da0_34

struct s_1409d4ab0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d4ab0_0) == 160, "");

struct s_1409d4ab0_0;

int32_t sub_1409d4ab0(struct s_1409d4ab0_0 *a1);

#ifdef __cplusplus
}
#endif
