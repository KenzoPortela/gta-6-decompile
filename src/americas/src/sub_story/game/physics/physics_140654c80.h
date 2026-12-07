#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140654d20_0 s_1403cfa30_32
#define s_145355b40_0 s_141992b00_0

struct s_140654d30_32 {
    uint8_t _pad_0x0[512];
    uint64_t f0x200_64;
    uint8_t _pad_0x208[72];
    uint32_t f0x250_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140654d30_32) == 596, "");

struct s_1403cfa30_32;
struct s_141992b00_0;

extern uint32_t g_1476b9180;
extern uint8_t g_1476d5870[];
extern uint8_t g_1476d5878[];
extern uint8_t g_1476d5880[];
extern uint8_t g_1476d5888[];
extern uint64_t g_1476d5890;
extern uint32_t g_1476d5898;
extern uint8_t g_1476d58a0[];
extern uint64_t g_1476d58a8;
extern uint32_t g_1476d58b0;
extern uint8_t g_1476d58b8[];
extern uint64_t g_1476d58c0;
extern uint32_t g_1476d58c8;
extern uint8_t g_1476d5930[];
extern uint8_t g_1476d5b50;

int8_t sub_140654c80(void);
void sub_140654c90(void);
void sub_140654cb0(void);
void sub_140654cc0(void);
void sub_140654cd0(void);
void sub_140654d20(struct s_140654d20_0 *a1);
int32_t sub_140654d30(void *a1, uint32_t a2);
void sub_140654e70(struct s_145355b40_0 *a1, void *a2, float a3, void *a4, uint64_t a5);
int32_t sub_140654eb0(void *a1, void *a2, void *a3, uint64_t a4, uint32_t a5);
void sub_140654ef0(void);

#ifdef __cplusplus
}
#endif
