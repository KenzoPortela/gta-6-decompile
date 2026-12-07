#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d04310_0 s_140001440_32
#define s_140d04340_32 s_140055dd0_32

struct s_140d04340_0 {
    uint8_t _pad_0x0[276];
    uint32_t f0x114_32;
    uint64_t f0x118_64;
    uint8_t f0x120_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d04340_0) == 289, "");

struct s_140001440_32;
struct s_140d04340_0;

int32_t sub_140d04310(struct s_140d04310_0 *a1);
int8_t sub_140d04340(struct s_140d04340_0 *a1);

#ifdef __cplusplus
}
#endif
