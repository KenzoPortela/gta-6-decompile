#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145400f20_1 s_1408778d0_1
#define s_145400f20_33 s_1408778d0_32
#define s_145400f20_35 s_1408778d0_33
#define s_145400f20_32 s_1408786f0_0
#define s_145400f20_34 s_140049ac0_43

struct s_145400f20_0 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[6];
    uint8_t f0x9e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145400f20_0) == 159, "");

struct s_145400f20_0;
struct s_1408778d0_1;

int32_t sub_145400f20(struct s_145400f20_0 *a1, struct s_145400f20_1 *a2);

#ifdef __cplusplus
}
#endif
