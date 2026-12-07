#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1422ce5b0_0 s_140095400_0

struct s_1422ce5b0_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422ce5b0_1) == 24, "");

struct class_1461a6d80;
struct s_140095400_0;
struct s_1422ce5b0_1;

extern uint32_t g_146850500;

int8_t sub_1422ce500(uint64_t a1, void *a2);
void *sub_1422ce540(uint64_t a1, void *a2);
uint64_t sub_1422ce5b0(struct s_1422ce5b0_0 *a1, struct s_1422ce5b0_1 *a2);
void sub_1422ce670(void *a1);

#ifdef __cplusplus
}
#endif
