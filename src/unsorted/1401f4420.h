#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401f4430_0 s_140004430_0
#define s_1401f4430_34 s_140032520_39
#define s_1401f4430_33 s_1401218b0_32

struct s_1401f4430_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401f4430_32) == 48, "");

struct s_140004430_0;

extern uint16_t g_14876a088;

void sub_1401f4420(struct s_1401f4430_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4, uint64_t a5);
void sub_1401f4430(struct s_1401f4430_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
