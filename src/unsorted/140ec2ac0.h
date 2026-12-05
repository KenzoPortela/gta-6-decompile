#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ec2ac0_32 s_140094bc0_1
#define s_140ec2b10_32 s_140001550_32
#define s_140ec2b10_33 s_140003a10_33
#define s_140ec2b10_34 s_1400313f0_36
#define s_140ec2b10_35 s_140003a10_33

struct s_140ec2b10_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec2b10_0) == 20, "");

struct s_140ec2b10_0;

extern uint8_t g_1477e6f88[];
extern uint32_t g_1477e6fd0;

void sub_140ec2ac0(void);
void sub_140ec2b10(struct s_140ec2b10_0 *a1);

#ifdef __cplusplus
}
#endif
