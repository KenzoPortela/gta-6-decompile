#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408907e0_32 s_140090890_32
#define s_140890870_32 s_1406e18e0_32
#define s_140890a40_32 s_140001830_35
#define s_140890a40_34 s_14003d350_38
#define s_140890ac0_32 s_140006c10_32

struct s_140890a40_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140890a40_33) == 24, "");
struct s_140890a80_0 {
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64;
    uint8_t _pad_0xf8[60];
    uint32_t f0x134_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140890a80_0) == 312, "");

struct s_140890a80_0;

extern uint64_t g_149e713e0;
extern uint32_t g_14a9f3da8;
extern uint32_t g_14a9f3dac;
extern uint64_t g_14a9f3db0;
extern uint32_t g_14a9f3db8;
extern uint32_t g_14a9f3dbc;
extern uint64_t g_14a9f3dc0;
extern uint32_t g_14a9f3ee8;
extern uint8_t g_14a9f3f08[];
extern uint32_t g_14a9f3f18;
extern uint32_t g_14a9f3f9c;
extern uint64_t g_14a9f3fa0;
extern uint32_t g_14aa57814;
extern uint8_t g_14aa57820[];

int8_t sub_1408907d0(void);
void sub_1408907e0(void);
void sub_140890870(uint32_t a1);
void sub_1408909d0(void);
uint64_t sub_140890a10(uint64_t a1);
int8_t sub_140890a40(void *a1);
int32_t sub_140890a80(struct s_140890a80_0 *a1);
void sub_140890ac0(void);

#ifdef __cplusplus
}
#endif
