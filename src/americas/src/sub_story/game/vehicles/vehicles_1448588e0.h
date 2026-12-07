#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1448594d0_0 s_141a760f0_0
#define s_144859440_0 s_140050480_35
#define s_144859450_0 s_14040ca90_36

struct s_144858970_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144858970_32) == 24, "");
struct s_144858970_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144858970_33) == 24, "");
struct s_144858970_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144858970_34) == 24, "");
struct s_144858b50_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144858b50_32) == 40, "");
struct s_1448593f0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448593f0_32) == 40, "");
struct s_144859510_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[28];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144859510_32) == 52, "");

struct class_146682880;
struct s_140050480_35;
struct s_14040ca90_36;
struct s_141a760f0_0;

extern uint32_t g_149e708c0;
extern uint32_t g_149e708c8;
extern uint64_t g_149e708d0;
extern uint32_t g_149e708d8;
extern uint32_t g_149e708e0;
extern uint32_t g_14aaf2f58;
extern uint8_t g_14aaf2f9c[];
extern uint32_t g_14aaf3be4;
extern uint32_t g_14aaf3c24;
extern uint32_t g_14aaf3c64;
extern uint32_t g_14aaf3ca4;
extern uint16_t g_14ab73a42;

void sub_1448588e0(void);
void sub_1448588f0(void);
int32_t sub_144858970(void);
void sub_144858ad0(void);
void sub_144858ae0(void);
void sub_144858b30(void);
void sub_144858b40(void);
void sub_1448593e0(void *a1);
uint64_t sub_1448593f0(void *a1);
void sub_144859440(struct s_144859440_0 *a1, void *a2);
void sub_144859450(struct s_144859450_0 *a1);
void sub_144859480(int32_t a1, uint8_t a2);
void sub_1448594d0(struct s_1448594d0_0 *a1);
void sub_144859510(uint32_t a1, uint32_t a2);
void sub_1448595e0(uint32_t a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
