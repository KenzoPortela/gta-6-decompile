#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407b9bd0_33 s_14001b020_1
#define s_1407b9d40_0 s_14004cb50_0
#define s_1407b9d90_33 s_14004cba0_33
#define s_1407b9d90_34 s_14001b020_1
#define s_1407b9e20_32 s_1400019e0_34

struct s_1407b9d90_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b9d90_0) == 16, "");
struct s_1407b9d90_32 {
    uint8_t _pad_0x0[320];
    uint64_t f0x140_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b9d90_32) == 328, "");
#define s_1407b9d40_2 class_1465a4340
#define s_1407ba2d0_0 class_1465a4340
#define s_1407b9bd0_32 class_146628a10

struct class_1465a4340;
struct s_14004cb50_0;
#define s_1407b9d40_2 class_1465a4340
struct class_1465a4340;
struct s_1407b9d90_0;

extern const uint8_t g_1465a4340[];
extern uint32_t g_14895e308;
extern uint64_t g_14895e310;
extern uint64_t g_14895e318;
extern uint8_t g_14895e320[];
extern uint8_t g_14895e330[];
extern uint8_t g_148d3be68[];
extern uint8_t g_148d3be70[];
extern uint8_t g_148d3be98[];
extern uint8_t g_148d3be9c[];
extern v128_t g_148d41cb0;
extern v128_t g_148d41cd0;
extern uint32_t g_1499aa064;
extern uint32_t g_1499aa09c;

uint64_t sub_1407b9bd0(void *a1, uint64_t a2, uint32_t a3, struct class_1465a4340 *a4);
uint64_t sub_1407b9d40(struct s_1407b9d40_0 *a1, uint64_t a2, struct s_1407b9d40_2 *a3);
void sub_1407b9d90(struct s_1407b9d90_0 *a1, uint64_t a2);
void sub_1407b9f00(uint32_t a1);
void sub_1407b9f40(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
