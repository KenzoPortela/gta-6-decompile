#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f43870_1 s_1400016d0_33
#define s_140f43960_2 s_1400016d0_33
#define s_140f439e0_0 s_1400016d0_33
#define s_140f43ae0_1 s_1400016d0_33
#define s_140f43870_0 s_1404c2bb0_0
#define s_140f43a70_0 s_1404c2bb0_0
#define s_140f43ae0_0 s_1404c2bb0_0
#define s_140f43960_0 s_1404c2bb0_32
#define s_140f43ae0_32 s_1404c2bb0_32
#define s_140f43ae0_33 s_1404c2bb0_34
#define s_140f44210_1 s_1404c2bb0_34
#define s_140f439e0_32 s_140082570_33
#define s_140f43ae0_34 s_140001440_32
#define s_140f43ae0_36 s_1400b3140_36
#define s_140f44280_1 s_1404e9210_1
#define s_140f442e0_0 s_1405bccf0_39

struct s_140f43ae0_35 {
    uint8_t _pad_0x0[4272];
    uint64_t f0x10b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f43ae0_35) == 4280, "");
struct s_140f442e0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[504];
    uint32_t f0x208_32;
    uint8_t _pad_0x20c[9];
    uint8_t f0x215_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f442e0_32) == 534, "");

struct class_1461fa450;
struct class_1461fa540;
struct s_1404c2bb0_0;
struct s_1400016d0_33;
struct s_1404c2bb0_32;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1404c2bb0_0;
struct s_1404c2bb0_0;
struct s_1400016d0_33;
struct s_1404c2bb0_34;
struct s_1404e9210_1;
struct s_1405bccf0_39;

extern uint8_t g_147646424[];
extern uint8_t g_14764643c[];
extern uint32_t g_147647030;
extern uint32_t g_147c26078;
extern uint32_t g_147c2607c;
extern uint32_t g_147c26080;
extern uint32_t g_147c26084;
extern uint32_t g_147c26088;
extern uint32_t g_147c26098;
extern uint32_t g_147c260b8;
extern uint32_t g_147c260bc;
extern uint32_t g_147c260c0;
extern uint32_t g_147c260c4;
extern uint8_t g_147c260c8;

int8_t sub_140f43870(struct s_140f43870_0 *a1, struct s_140f43870_1 *a2);
int32_t sub_140f43960(struct s_140f43960_0 *a1, uint32_t a2, struct s_140f43960_2 *a3);
int32_t sub_140f439e0(struct s_140f439e0_0 *a1, uint8_t a2, uint8_t a3);
uint64_t sub_140f43a70(struct s_140f43a70_0 *a1);
int8_t sub_140f43ae0(struct s_140f43ae0_0 *a1, struct s_140f43ae0_1 *a2);
int32_t sub_140f44210(void *a1, struct s_140f44210_1 *a2);
void sub_140f44240(void *a1);
int8_t sub_140f442e0(struct s_140f442e0_0 *a1);

#ifdef __cplusplus
}
#endif
