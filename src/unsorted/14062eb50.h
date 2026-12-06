#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14073c5a0_0 s_1402251e0_0
#define s_1402251e0_0 s_140096f50_193

struct s_14062eb50_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14062eb50_0) == 16, "");

struct s_14062eb50_0;
struct s_140096f50_193;
struct s_14073c5a0_2;

int32_t sub_14062eb50(struct s_14062eb50_0 *a1);
uint64_t sub_14062eb80(struct s_14073c5a0_0 *a1, struct s_14073c5a0_2 *a2);

#ifdef __cplusplus
}
#endif
