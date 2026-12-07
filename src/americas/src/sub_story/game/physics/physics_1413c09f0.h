#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413c09f0_0 s_140001440_32
#define s_1413c09f0_32 s_140007210_32

struct s_1413c0a30_32 {
    uint8_t _pad_0x0[384];
    uint64_t f0x180_64;
    uint64_t f0x188_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c0a30_32) == 400, "");

struct s_140001440_32;

int32_t sub_1413c09f0(struct s_1413c09f0_0 *a1);
int8_t sub_1413c0a20(uint64_t a1);
void *sub_1413c0a30(uint32_t a1);

#ifdef __cplusplus
}
#endif
