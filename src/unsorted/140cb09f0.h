#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140cb0a20_34 s_1400016d0_33
#define s_140cb0fd0_0 s_1400016d0_33
#define s_140cb0fd0_32 s_1400ffa50_34
#define s_140cb0fd0_33 s_140aa59f0_32
#define s_140cb09f0_0 s_1401edbd0_0
#define s_140cb0e80_0 s_140cb0a20_0
#define s_140cb0ef0_0 s_140cb0a20_0
#define s_140cb11a0_0 s_140cb0a20_0
#define s_140cb0a20_32 s_140006c10_32
#define s_140cb0a20_33 s_140c0b5d0_36
#define s_140cb0fd0_34 s_1401d36d0_35
#define s_140cb10b0_32 s_1401b6170_1
#define s_140cb1280_32 s_1400019e0_34
#define s_140cb1280_33 s_1400019e0_34
#define s_141fd4f00_0 s_1400016d0_33

struct s_140cb0a20_0 {
    uint8_t _pad_0x0[860];
    uint8_t f0x35c_8;
    uint8_t _pad_0x35d[3];
    uint32_t f0x360_32;
    uint32_t f0x364_32;
    uint32_t f0x368_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cb0a20_0) == 876, "");
struct s_140cb10b0_0 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[56];
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cb10b0_0) == 104, "");

struct class_1463fc300;
struct s_1401edbd0_0;
struct s_140cb0a20_0;
struct s_140cb0a20_0;
struct s_140cb0a20_0;
struct s_1400016d0_33;
struct s_140cb10b0_0;
struct s_140cb0a20_0;
struct s_1400016d0_33;

extern uint32_t g_147c2f510;
extern uint16_t g_14a9519ce;
extern uint16_t g_14a9519d0;
extern uint32_t g_14a9519d8;
extern uint32_t g_14a9519dc;
extern uint32_t g_14a9519e0;
extern uint32_t g_14a9519e4;
extern uint32_t g_14a9519e8;
extern uint32_t g_14a9519ec;

int32_t sub_140cb09f0(struct s_140cb09f0_0 *a1, struct s_140cb0fd0_0 *a2);
void sub_140cb0a20(struct s_140cb0a20_0 *a1, struct s_140cb0fd0_0 *a2);
float sub_140cb0e80(struct s_140cb0e80_0 *a1);
float sub_140cb0ef0(struct s_140cb0ef0_0 *a1, struct s_140cb0fd0_0 *a2, uint8_t a3);
void *sub_140cb0fd0(struct s_140cb0fd0_0 *a1);
void sub_140cb10b0(struct s_140cb10b0_0 *a1, void *a2, void *a3, void *a4);
float sub_140cb11a0(struct s_140cb11a0_0 *a1, struct s_140cb0fd0_0 *a2, uint8_t a3);
int32_t sub_140cb1280(struct s_141fd4f00_0 *a1, struct s_141fd4f00_0 *a2, uint32_t a3, struct class_1463fc300 *a4);
int8_t sub_140cb14e0(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
