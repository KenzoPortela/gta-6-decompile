#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145043930_35 s_140004430_0
#define s_145043e60_0 s_140004430_0
#define s_145043f90_35 s_140004430_0
#define s_145043930_32 s_140001550_32
#define s_145043930_33 s_140003a10_33
#define s_145043930_34 s_1400313f0_36
#define s_145043930_36 s_14002eb40_36
#define s_145043930_37 s_14002eb40_36
#define s_145043930_38 s_14002eb40_36
#define s_145043930_39 s_14002eb40_36
#define s_145043930_40 s_14002eb40_36
#define s_145043930_41 s_14002eb40_36
#define s_145043da0_33 s_140214ba0_0
#define s_145043e60_32 s_14002eb40_36
#define s_145043e60_33 s_14002eb40_36
#define s_145043e60_34 s_14002eb40_36
#define s_145043f90_32 s_140001550_32
#define s_145043f90_33 s_140003a10_33
#define s_145043f90_34 s_1400313f0_36
#define s_145043f90_36 s_14002eb40_36
#define s_145043f90_37 s_140003a10_33
#define s_145043f90_39 s_14002eb40_36

struct s_145043da0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145043da0_32) == 16, "");
struct s_145043e10_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145043e10_32) == 16, "");
struct s_145043f90_38 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145043f90_38) == 32, "");

struct s_140004430_0;

extern uint16_t g_147c8444a;
extern uint16_t g_147c84640;
extern uint16_t g_147c84642;
extern uint16_t g_147c84644;
extern uint64_t g_14a922a60;
extern uint64_t g_14a922a70;
extern uint64_t g_14a922a78;

void sub_145043930(void);
void *sub_145043cd0(void);
void *sub_145043ce0(void);
void *sub_145043d10(void);
void *sub_145043d40(void);
void *sub_145043d70(void);
void *sub_145043da0(void);
int8_t sub_145043df0(void);
uint64_t sub_145043e10(void);
void sub_145043e60(struct s_145043e60_0 *a1);
void sub_145043f90(void);

#ifdef __cplusplus
}
#endif
