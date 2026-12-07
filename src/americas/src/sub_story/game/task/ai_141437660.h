#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141437b50_32 s_140001440_34
#define s_141437b50_33 s_140001440_34
#define s_141437c60_16 s_1404184a0_51
#define s_141437e20_33 s_140577cd0_0

struct s_141437c60_32 {
    uint8_t _pad_0x0[60];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[152];
    uint32_t f0xd8_32;
    uint8_t _pad_0xdc[4];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141437c60_32) == 232, "");
struct s_141437e20_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141437e20_32) == 40, "");
#define s_1414377f0_32 class_146628a10
#define s_1414378d0_32 class_146628a10
#define s_141437e60_32 class_146628a10

struct class_14652cb48;
struct s_1404184a0_51;

extern const uint8_t g_14652cb48[];
extern uint8_t g_14927f8e8[];
extern uint32_t g_14927f9ac;
extern uint32_t g_14927fa3c;
extern uint32_t g_14927fa40;

void sub_141437660(void);
void sub_1414376d0(void);
int32_t sub_141437710(uint8_t a1);
void sub_141437750(void);
void sub_1414377a0(void);
void sub_141437b50(void);
struct s_141437c60_16 *sub_141437c60(void);
uint64_t sub_141437e20(void);
void sub_141437e60(void);

#ifdef __cplusplus
}
#endif
