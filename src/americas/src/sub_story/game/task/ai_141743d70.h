#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141743dc0_0 s_140001440_32
#define s_141743dc0_33 s_140001440_34

struct s_141743dc0_32 {
    uint8_t _pad_0x0[2664];
    uint8_t f0xa68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141743dc0_32) == 2665, "");
struct s_141743ee0_0 {
    uint8_t _pad_0x0[12928];
    uint8_t f0x3280_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141743ee0_0) == 12929, "");
struct s_141743f00_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2648];
    uint8_t f0xa68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141743f00_0) == 2665, "");

struct s_140001440_32;
struct s_141743ee0_0;
struct s_141743f00_0;

extern uint8_t g_147c2dfc8[];
extern uint32_t g_147c2e008;

void sub_141743d70(struct s_141743dc0_0 *a1, uint32_t a2);
int8_t sub_141743da0(void *a1, uint32_t a2);
void sub_141743dc0(struct s_141743dc0_0 *a1);
int8_t sub_141743ee0(struct s_141743ee0_0 *a1);
void sub_141743f00(struct s_141743f00_0 *a1);

#ifdef __cplusplus
}
#endif
