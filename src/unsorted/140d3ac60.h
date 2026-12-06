#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d3ac70_35 s_140004430_0
#define s_140d3ac70_37 s_140032520_39
#define s_140d3ac70_32 s_140001550_32
#define s_140d3ac70_33 s_140003a10_33
#define s_140d3ac70_34 s_1400313f0_36
#define s_140d3ac70_36 s_140003a10_33
#define s_140d3ac70_38 s_140003a10_33

struct s_140d3ac70_39 {
    uint8_t _pad_0x0[18];
    uint32_t f0x12_32;
    uint16_t f0x16_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d3ac70_39) == 24, "");

struct s_140369a80_0;

extern uint8_t g_1485284b4;
extern uint8_t g_149188ef8[];

int8_t sub_140d3ac60(struct s_140369a80_0 *a1);
int8_t sub_140d3ac70(struct s_140369a80_0 *a1);

#ifdef __cplusplus
}
#endif
