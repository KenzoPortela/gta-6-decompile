#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b56510_35 s_140004430_0
#define s_140b56150_32 s_140001550_32
#define s_140b56150_33 s_140003a10_33
#define s_140b56150_34 s_1400313f0_36
#define s_140b56150_35 s_140006c10_32
#define s_140b56150_36 s_140003a10_33
#define s_140b56150_37 s_140003a10_33
#define s_140b56150_38 s_14002eb40_36
#define s_140b56150_39 s_14002eb40_36
#define s_140b56150_40 s_14002eb40_36
#define s_140b56150_41 s_14002eb40_36
#define s_140b56150_42 s_140003a10_33
#define s_140b56150_43 s_140003a10_33
#define s_140b563e0_33 s_14002eb40_36
#define s_140b563e0_34 s_140118cb0_43
#define s_140b563e0_35 s_140118cb0_43
#define s_140b563e0_36 s_140118cb0_43
#define s_140b563e0_37 s_140118cb0_43
#define s_140b56510_32 s_140001550_32
#define s_140b56510_33 s_140003a10_33
#define s_140b56510_34 s_1400313f0_36
#define s_140b56510_36 s_14002eb40_36

struct s_140b563e0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b563e0_32) == 16, "");

extern uint16_t g_147665d38;
extern uint16_t g_147665d3a;
extern uint8_t g_147665d3c[];
extern uint8_t g_147665d40[];
extern uint16_t g_147665d42;
extern uint16_t g_147665d46;
extern uint16_t g_1476666f8;
extern uint16_t g_1476666fa;
extern uint16_t g_1476666fc;
extern uint16_t g_1476666fe;
extern uint16_t g_147666702;

void sub_140b56150(void);
void sub_140b563e0(void);
void sub_140b56510(void);

#ifdef __cplusplus
}
#endif
