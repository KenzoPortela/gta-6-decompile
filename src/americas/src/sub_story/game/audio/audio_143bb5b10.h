#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143bb5b10_1 s_1400016d0_33
#define s_143bb5b10_32 s_1401b0df0_42
#define s_143bb5bd0_32 s_14005c700_43

struct s_143bb5b10_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t _pad_0xd[3];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143bb5b10_0) == 25, "");

struct s_143bb5b10_0;
struct s_1400016d0_33;

extern uint8_t g_149e3f61a;
extern uint8_t g_149e3f651;

int32_t sub_143bb5b10(struct s_143bb5b10_0 *a1, struct s_143bb5b10_1 *a2);
int8_t sub_143bb5bd0(uint32_t a1);
int8_t sub_143bb5c30(uint32_t a1);
int8_t sub_143bb5c60(struct s_143bb5b10_0 *a1, struct s_143bb5b10_1 *a2);

#ifdef __cplusplus
}
#endif
