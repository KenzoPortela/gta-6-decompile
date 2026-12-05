#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a32710_0 s_14021a2c0_0
#define s_140a32800_0 s_140838910_0
#define s_140a32820_0 s_140a32750_0
#define s_140a32820_32 s_140a32750_32
#define s_140a32820_33 s_140014c20_0
#define s_140a32820_34 s_140014c20_0
#define s_140a32db0_0 s_14007ba70_0

struct s_140a32750_0 {
    uint8_t _pad_0x0[607];
    uint8_t f0x25f_8;
    uint8_t _pad_0x260[215];
    uint8_t f0x337_8;
    uint8_t _pad_0x338[40];
    uint64_t f0x360_64;
    uint8_t _pad_0x368[692];
    uint32_t f0x61c_32;
    uint8_t _pad_0x620[32];
    union { uint32_t f0x640_32; float f0x640_f32; };
    uint8_t _pad_0x644[18];
    uint8_t f0x656_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a32750_0) == 1623, "");
struct s_140a32750_32 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[12];
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a32750_32) == 52, "");

struct s_14021a2c0_0;
struct s_140a32750_0;
struct s_140838910_0;
struct s_140a32750_0;
struct s_14007ba70_0;

extern uint8_t g_14aa341a8[];
extern uint16_t g_14aa341aa;
extern uint16_t g_14aa341ac;
extern uint16_t g_14aa341ae;
extern uint16_t g_14aa341b0;
extern uint16_t g_14aa341b2;
extern uint16_t g_14aa341b4;
extern uint16_t g_14aa341b6;
extern uint8_t g_14aa341b8[];
extern uint16_t g_14aa341ba;
extern uint16_t g_14aa341bc;
extern uint16_t g_14aa341be;
extern uint8_t g_14aa341c0[];
extern uint16_t g_14aa341c2;
extern uint16_t g_14aa341c4;
extern uint16_t g_14aa341c6;
extern uint8_t g_14aa341d8[];
extern uint8_t g_14aa341e8[];

void sub_140a32700(struct s_140a32710_0 *a1);
void sub_140a32710(struct s_140a32710_0 *a1);
void sub_140a32750(struct s_140a32750_0 *a1, uint32_t a2);
int8_t sub_140a32800(struct s_140a32800_0 *a1, uint64_t a2, uint32_t a3, uint64_t a4);
void sub_140a32820(struct s_140a32820_0 *a1);
int32_t sub_140a329c0(void);
int32_t sub_140a32db0(struct s_140a32db0_0 *a1);

#ifdef __cplusplus
}
#endif
