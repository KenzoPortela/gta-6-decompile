#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a70960_32 s_140001440_32
#define s_140a709f0_0 s_140005030_32

struct s_140a70960_0 {
    uint8_t _pad_0x0[5120];
    uint32_t f0x1400_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a70960_0) == 5124, "");

struct s_140a70960_0;
struct s_140005030_32;

int8_t sub_140a70940(void);
void sub_140a70960(struct s_140a70960_0 *a1);
void sub_140a709e0(struct s_140a709f0_0 *a1);
void sub_140a709f0(struct s_140a709f0_0 *a1);

#ifdef __cplusplus
}
#endif
