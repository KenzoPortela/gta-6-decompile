#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14048d3a0_0 s_1400016d0_33
#define s_14048d2f0_33 s_1401ee9a0_33

struct s_14048d2f0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[3232];
    uint8_t f0xcb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14048d2f0_0) == 3249, "");
struct s_14048d2f0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14048d2f0_32) == 24, "");

struct s_14048d2f0_0;
struct s_1400016d0_33;

extern uint32_t g_148766888;

int8_t sub_14048d2f0(struct s_14048d2f0_0 *a1);
int8_t sub_14048d380(void);
int8_t sub_14048d390(void);
int32_t sub_14048d3a0(struct s_14048d3a0_0 *a1);
int8_t sub_14048d3f0(void);
int8_t sub_14048d400(void);

#ifdef __cplusplus
}
#endif
