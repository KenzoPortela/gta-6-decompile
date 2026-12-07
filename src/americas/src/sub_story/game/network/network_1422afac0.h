#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1422afd10_32 s_14130f000_0
#define s_1422afb40_0 s_1422a69e0_0
#define s_1422afce0_0 s_1400535c0_34
#define s_1422afd10_33 s_140001440_32
#define s_1422afd10_35 s_14006d0b0_0

struct s_1422afd10_34 {
    uint8_t _pad_0x0[4224];
    uint64_t f0x1080_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422afd10_34) == 4232, "");

struct s_1422a69e0_0;
struct s_1400535c0_34;

extern uint64_t g_1475277b8;

void sub_1422afac0(struct s_1422afb40_0 *a1);
void sub_1422afad0(void *a1);
void sub_1422afb00(void);
void sub_1422afb40(struct s_1422afb40_0 *a1, uint32_t a2);
void sub_1422afce0(struct s_1422afce0_0 *a1);
void sub_1422afd10(void);

#ifdef __cplusplus
}
#endif
