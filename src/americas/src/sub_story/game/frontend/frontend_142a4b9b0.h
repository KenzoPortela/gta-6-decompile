#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142a4ba10_32 s_140003a10_33

struct s_142a4ba10_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a4ba10_1) == 32, "");
struct s_142a4ba10_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a4ba10_33) == 32, "");

struct s_142a4ba10_1;

extern uint32_t g_14696fb98;
extern uint32_t g_147bc7d68;

int8_t class_146319480__vf0(uint64_t a1, void *a2);
void *class_146319480__vf1(uint64_t a1, void *a2);
int32_t class_146319480__vf4(void);
int32_t class_146319480__vf14(uint64_t a1, struct s_142a4ba10_1 *a2);
void sub_142a4bb20(void *a1);

#ifdef __cplusplus
}
#endif
