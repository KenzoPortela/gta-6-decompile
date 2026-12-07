#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1422ad250_0 s_14027a5a0_34
#define s_1422ad270_32 s_140005030_32

struct s_1422ad270_0 {
    uint8_t _pad_0x0[408];
    uint64_t f0x198_64;
    uint16_t f0x1a0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422ad270_0) == 418, "");

struct s_14027a5a0_34;
struct s_1422ad270_0;

void *sub_1422ad250(struct s_1422ad250_0 *a1, void *a2);
void *sub_1422ad270(struct s_1422ad270_0 *a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
