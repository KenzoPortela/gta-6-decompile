#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144a247e0_2 s_1420c2ec0_33
#define s_144a24a10_0 s_140299470_34

struct s_144a247e0_32 {
    uint8_t _pad_0x0[1824];
    uint32_t f0x720_32;
    uint32_t f0x724_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a247e0_32) == 1832, "");
#define s_144a247e0_0 class_1465ad8c0

#define s_144a247e0_0 class_1465ad8c0
struct class_1465ad8c0;
struct s_1420c2ec0_33;
struct s_140299470_34;

extern const v256_t g_1461837a0;
extern uint32_t g_148012968;

void sub_144a247e0(struct s_144a247e0_0 *a1, void *a2, struct s_144a247e0_2 *a3);
int8_t sub_144a248b0(void *a1);
struct s_144a24a10_0 *sub_144a24a10(struct s_144a24a10_0 *a1);

#ifdef __cplusplus
}
#endif
