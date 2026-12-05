#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14253ce30_1 s_141089140_1
#define s_141089140_1 s_140123730_33

struct s_140958c40_0 {
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[32];
    uint8_t f0xa4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140958c40_0) == 165, "");

struct s_140958c40_0;
struct s_140123730_33;

extern uint8_t g_1495871d8[];
extern uint32_t g_1495874f8;

int32_t sub_140958bc0(struct s_14253ce30_1 *a1, uint8_t a2);
int8_t sub_140958c30(void *a1);
int8_t sub_140958c40(struct s_140958c40_0 *a1);

#ifdef __cplusplus
}
#endif
