#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140661260_33 s_140661260_32

struct s_140661260_32 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140661260_32) == 60, "");

extern uint8_t g_14aa46cc8[];
extern uint8_t g_14aa47048[];
extern uint8_t g_14aa4ba80[];
extern uint64_t g_14aa4ba88;

void sub_140661260(void);

#ifdef __cplusplus
}
#endif
