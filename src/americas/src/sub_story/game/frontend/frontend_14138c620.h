#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14138cae0_0 s_1402f1f00_0
#define s_14138c650_0 s_141123760_1
#define s_14138c650_1 s_140003340_34
#define s_14138c650_33 s_1405e8300_33
#define s_14138cbe0_0 s_140003fc0_0
#define s_14138cc80_0 s_1400262f0_0
#define s_141123760_1 s_140001440_32

struct s_14138c650_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[200];
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138c650_32) == 240, "");

struct s_141072730_2;
struct s_140001440_32;
struct s_140003340_34;
struct s_1402f1f00_0;
struct s_140003fc0_0;
struct s_1400262f0_0;

extern uint8_t g_147894c18[];
extern uint64_t g_147894c20;

int8_t sub_14138c620(struct s_14138c650_0 *a1, struct s_14138c650_1 *a2);
int8_t sub_14138c640(uint32_t a1);
int32_t sub_14138c650(struct s_14138c650_0 *a1, struct s_14138c650_1 *a2);
int8_t sub_14138cab0(uint32_t a1, void *a2);
int32_t sub_14138cac0(uint32_t a1, float a2, struct s_14138cae0_0 *a3, struct s_141072730_2 *a4);
int32_t sub_14138cae0(struct s_14138cae0_0 *a1, uint32_t a2, struct s_141072730_2 *a3, uint32_t a4);
int32_t sub_14138cbe0(struct s_14138cbe0_0 *a1);
uint64_t sub_14138cc80(struct s_14138cc80_0 *a1);

#ifdef __cplusplus
}
#endif
