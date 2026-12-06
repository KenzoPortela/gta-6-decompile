#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c68df0_32 s_140090890_32
#define s_140c68e70_34 s_1401fc5c0_126

struct s_140c68e70_16 {
    uint8_t _pad_0x0[1060];
    union { uint32_t f0x424_32; float f0x424_f32; };
    uint8_t _pad_0x428[940];
    uint32_t f0x7d4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c68e70_16) == 2008, "");
struct s_140c68e70_32 {
    uint8_t _pad_0x0[19516];
    uint16_t f0x4c3c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c68e70_32) == 19518, "");
struct s_140c68e70_33 {
    uint8_t _pad_0x0[32];
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint8_t _pad_0x24[1024];
    union { uint32_t f0x424_32; float f0x424_f32; };
    uint8_t _pad_0x428[940];
    uint32_t f0x7d4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c68e70_33) == 2008, "");

extern uint32_t g_14688ca5c;
extern uint8_t g_14759a018[];
extern uint8_t g_14759a024;
extern uint8_t g_14759a028[];
extern uint8_t g_14759a034;
extern uint8_t g_14759a038[];
extern uint8_t g_14759a044;
extern uint8_t g_14759a048[];
extern uint8_t g_14759a054;
extern uint8_t g_14759a058[];
extern uint8_t g_14759a064;
extern uint8_t g_14759a068[];
extern uint8_t g_14759a074;
extern uint8_t g_14759a078[];
extern uint8_t g_14759a084;
extern uint32_t g_14759a110;
extern uint8_t g_14759a114;

int8_t sub_140c68df0(void);
void sub_140c68e40(void);
void sub_140c68e70(void *a1);

#ifdef __cplusplus
}
#endif
