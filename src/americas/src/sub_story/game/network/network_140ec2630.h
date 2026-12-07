#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ec2640_0 s_14054b480_0
#define s_14054b480_0 s_1401a3360_32

struct s_140ec2630_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec2630_0) == 16, "");

struct s_140ec2630_0;
struct s_1401a3360_32;

extern uint8_t g_147c2a890[];
extern uint64_t g_147c2a900;
extern uint16_t g_147c2a908;

void sub_140ec2630(struct s_140ec2630_0 *a1);
void sub_140ec2640(struct s_140ec2640_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
