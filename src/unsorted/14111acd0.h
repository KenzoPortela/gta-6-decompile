#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14111adf0_32 s_140117d30_32
#define s_14111acd0_0 s_1409ac7a0_0
#define s_14111acd0_32 s_140001440_34
#define s_14111acd0_33 s_140001440_34
#define s_14111acd0_34 s_140001440_34
#define s_14111adf0_0 s_140001440_32
#define s_14111adf0_33 s_14004cb50_0
#define s_14111adf0_34 s_140068c00_35
#define s_14111adf0_35 s_1401148f0_33

struct s_14111adf0_36 {
    uint8_t _pad_0x0[1437];
    uint8_t f0x59d_8;
    uint8_t _pad_0x59e[1402];
    uint32_t f0xb18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14111adf0_36) == 2844, "");

struct s_1409ac7a0_0;
struct s_140001440_32;

int8_t sub_14111acd0(struct s_14111acd0_0 *a1);
int32_t sub_14111adf0(struct s_14111adf0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
