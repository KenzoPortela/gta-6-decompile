#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1438a7920_34 s_1400016d0_33
#define s_1438a7830_32 s_1407d33b0_0
#define s_1438a7750_0 s_140004ce0_1
#define s_1438a7830_0 s_140001440_32
#define s_1438a7920_0 s_140a25a10_32
#define s_1438a7920_32 s_140001550_32
#define s_1438a7920_33 s_140001550_33
#define s_1438a7a80_0 s_140909f60_33
#define s_1438a7a80_32 s_140002320_36
#define s_1438a7c00_32 s_140068730_33
#define s_1438a7c00_33 s_140001440_32
#define s_1438a7c00_34 s_140001440_32
#define s_1438a7c00_35 s_140001440_32
#define s_1438a7c00_36 s_140068730_33

struct s_1438a7c00_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438a7c00_0) == 16, "");
#define s_1438a7750_32 class_1465ad820

struct s_140004ce0_1;
struct s_140001440_32;
struct s_140a25a10_32;
struct s_140909f60_33;
struct s_1438a7c00_0;

extern uint64_t g_1490900f8;
extern uint32_t g_149090100;
extern uint32_t g_149090104;
extern uint64_t g_149090108;
extern uint64_t g_149090118;
extern uint64_t g_149090120;
extern uint8_t g_149090128[];
extern uint32_t g_149090130;

void *sub_1438a7750(struct s_1438a7750_0 *a1);
void sub_1438a7830(struct s_1438a7830_0 *a1);
uint64_t sub_1438a78d0(void *a1, uint8_t a2);
void sub_1438a7920(struct s_1438a7920_0 *a1);
uint64_t sub_1438a7a70(void);
void sub_1438a7a80(struct s_1438a7a80_0 *a1);
void sub_1438a7c00(struct s_1438a7c00_0 *a1);

#ifdef __cplusplus
}
#endif
