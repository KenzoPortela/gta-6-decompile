#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141535290_0 {
    uint8_t _pad_0x0[48];
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint8_t _pad_0x34[20];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141535290_0) == 76, "");

struct s_141535290_0;

extern v128_t g_1469c081b;
extern uint64_t g_1469c0847;
extern uint64_t g_1469c0873;
extern uint64_t g_1469c089f;
extern uint64_t g_1469c08cb;
extern uint64_t g_1469c08f7;
extern uint64_t g_1469c0923;
extern uint64_t g_1469c094f;
extern uint64_t g_1469c097b;

struct s_141535290_0 *sub_141535290(struct s_141535290_0 *a1);

#ifdef __cplusplus
}
#endif
