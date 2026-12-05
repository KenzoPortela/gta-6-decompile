#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406234e0_0 s_140427a00_1
#define s_1406234e0_2 s_14052f920_1
#define s_1406234e0_3 s_14052fe70_1
#define s_1406234e0_32 s_14052fe70_33

struct s_1406234e0_33 {
    uint8_t _pad_0x0[60];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[28];
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406234e0_33) == 96, "");

struct s_140427a00_1;
struct s_14052f920_1;
struct s_14052fe70_1;

extern uint32_t g_147bc6830;
extern uint32_t g_147bc6834;
extern uint32_t g_147bc6838;
extern uint32_t g_147bc683c;
extern uint32_t g_147bc6840;

void sub_1406234e0(struct s_1406234e0_0 *a1, void *a2, struct s_1406234e0_2 *a3, struct s_1406234e0_3 *a4, uint8_t a5, uint32_t a6);

#ifdef __cplusplus
}
#endif
