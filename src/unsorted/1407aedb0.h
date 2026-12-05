#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407aedb0_32 s_140004ce0_1

struct s_1407aedb0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[388];
    uint32_t f0x188_32;
    uint8_t _pad_0x18c[4];
    uint64_t f0x190_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407aedb0_33) == 408, "");
struct s_1407aedb0_34 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
    union { uint32_t f0xe8_32; float f0xe8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407aedb0_34) == 236, "");
struct s_1407aedb0_35 {
    uint8_t _pad_0x0[37];
    union { uint32_t f0x25_32; float f0x25_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407aedb0_35) == 41, "");

extern uint8_t g_149e58418[];
extern uint32_t g_149e5841c;
extern uint64_t g_149e58420;

void sub_1407aedb0(void);

#ifdef __cplusplus
}
#endif
