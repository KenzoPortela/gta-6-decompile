#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c8b200_2 s_140007b80_0
#define s_140c8b3b0_32 s_140001440_34
#define s_140c8b450_0 s_14057d3a0_41
#define s_140c8b450_1 s_1402150f0_33

struct s_140c8b3a0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c8b3a0_0) == 12, "");

struct s_140007b80_0;
struct s_140c8b3a0_0;
struct s_14057d3a0_41;
struct s_1402150f0_33;

extern uint8_t g_147c74848[];
extern uint8_t g_1498dfe68[];
extern uint64_t g_1498dfe78;
extern uint8_t g_1498dfe88[];
extern uint8_t g_1498dfe8a[];

void sub_140c8b200(void *a1, void *a2, struct s_140c8b200_2 *a3);
void sub_140c8b3a0(struct s_140c8b3a0_0 *a1, uint16_t a2);
void sub_140c8b3b0(uint16_t a1, struct s_140c8b450_0 *a2, uint32_t a3);
int32_t sub_140c8b450(struct s_140c8b450_0 *a1, struct s_140c8b450_1 *a2, uint128_t a3);
int8_t sub_140c8b4d0(void *a1, uint32_t a2);
void sub_140c8b4f0(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
