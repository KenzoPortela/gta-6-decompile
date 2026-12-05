#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14036b6e0_32 s_140049890_33
#define s_14036b6e0_33 s_140049890_34
#define s_14036b6e0_36 s_1400095e0_32
#define s_14036b6e0_37 s_1400095e0_32
#define s_14036b6e0_38 s_140001830_35
#define s_14036b6e0_39 s_140001550_33
#define s_14036b6e0_40 s_140001550_33
#define s_14036b6e0_41 s_14031c590_0
#define s_14036b6e0_42 s_140049890_33
#define s_14036b6e0_43 s_140049890_34
#define s_14036b6e0_44 s_140003340_34

struct s_14036b6e0_34 {
    uint8_t _pad_0x0[3168];
    uint64_t f0xc60_64;
    uint64_t f0xc68_64;
    uint64_t f0xc70_64;
    uint8_t _pad_0xc78[8];
    uint64_t f0xc80_64;
    uint8_t _pad_0xc88[112];
    uint16_t f0xcf8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036b6e0_34) == 3322, "");
struct s_14036b6e0_35 {
    uint8_t _pad_0x0[3200];
    uint64_t f0xc80_64;
    uint8_t _pad_0xc88[112];
    uint16_t f0xcf8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036b6e0_35) == 3322, "");

extern uint8_t g_1468a94aa;
extern uint8_t g_14763b520[];
extern uint32_t g_14763b534;
extern uint8_t g_14763b540[];
extern uint32_t g_14763b544;
extern uint64_t g_14763b548;
extern uint64_t g_14763b570;
extern uint8_t g_14763b5b0[];
extern uint64_t g_14763b7b0;
extern uint64_t g_14763b800;
extern uint64_t g_14763b900;
extern uint16_t g_14763b908;
extern uint16_t g_14763b90a;
extern uint16_t g_14763b924;
extern uint64_t g_14763b928;
extern uint16_t g_14763b930;
extern uint64_t g_14763b938;
extern uint64_t g_14763b940;
extern uint16_t g_14763b948;
extern uint8_t g_14763b94a;
extern uint64_t g_1493f35a0;
extern uint64_t g_14a922f40;

void sub_14036b6e0(void);

#ifdef __cplusplus
}
#endif
