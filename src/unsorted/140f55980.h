#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f55980_0 s_1402ccc00_0
#define s_140f55980_32 s_140005a50_0
#define s_140f55980_33 s_140005a50_0
#define s_140f56460_32 s_140001550_32
#define s_140f569c0_3 s_14001b8c0_0
#define s_140f569c0_32 s_1402150f0_33

struct s_140f56460_33 {
    uint8_t _pad_0x0[1952];
    uint32_t f0x7a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f56460_33) == 1956, "");

struct s_1402ccc00_0;
struct s_14001b8c0_0;

extern const uint8_t g_1461edf60[];
extern const uint8_t g_1461ee760[];
extern const uint8_t g_146514600[];
extern const uint8_t g_1465146a0[];
extern const uint8_t g_146514740[];
extern uint8_t g_148fef350[];
extern uint32_t g_148fef354;
extern uint32_t g_148fef358;
extern uint32_t g_148fef35c;

int8_t sub_140f55980(struct s_140f55980_0 *a1, void *a2, float a3, float a4, uint32_t a5, uint32_t a6, uint64_t a7, uint64_t a8);
uint128_t sub_140f563f0(uint128_t a1, uint128_t a2, uint128_t a3, uint128_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11);
float sub_140f56400(float a1);
float sub_140f56410(void *a1);
float sub_140f56460(void *a1);
uint128_t sub_140f566d0(float a1, uint128_t a2, uint128_t a3, uint128_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint32_t a11);
void sub_140f569c0(uint128_t a1, uint128_t a2, float a3, struct s_140f569c0_3 *a4, uint64_t a5);
float sub_140f56ac0(float a1, float a2);

#ifdef __cplusplus
}
#endif
