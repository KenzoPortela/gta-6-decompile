#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140151e20_0 s_140151590_0

struct s_140151f80_0 {
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140151f80_0) == 112, "");
#define s_140151e20_32 class_146628a10

struct s_140151590_0;
struct s_140151f80_0;

extern uint64_t g_1499aafd0;

uint64_t sub_140151e20(struct s_140151e20_0 *a1, uint32_t a2, struct s_140151f80_0 *a3);
void sub_140151f80(struct s_140151f80_0 *a1);

#ifdef __cplusplus
}
#endif
