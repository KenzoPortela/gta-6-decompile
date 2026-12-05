#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140f1f540_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[1];
    uint8_t f0x15_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f1f540_32) == 22, "");

extern uint32_t g_149e3f100;
extern uint8_t g_149e3f10b;
extern uint8_t g_14a02d320[];
extern uint8_t g_14a02d328[];
extern uint8_t g_14a02d330[];
extern uint8_t g_14a02d337[];
extern uint32_t g_14a02d400;
extern uint64_t g_14a02d408;

int8_t sub_140f1f4e0(void);
void sub_140f1f500(void);
float sub_140f1f510(void);
void sub_140f1f540(void);

#ifdef __cplusplus
}
#endif
