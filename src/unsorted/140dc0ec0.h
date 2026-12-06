#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140dc0ec0_38 s_140004430_0
#define s_140dc0ec0_32 s_140001550_32
#define s_140dc0ec0_34 s_140003a10_33
#define s_140dc0ec0_35 s_14089d000_34
#define s_140dc0ec0_37 s_140003a10_33
#define s_140dc0ec0_39 s_140003a10_33
#define s_140dc0ec0_40 s_140003a10_33

struct s_140dc0ec0_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[7];
    uint8_t f0x2f_8;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[12];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc0ec0_33) == 72, "");
struct s_140dc0ec0_36 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc0ec0_36) == 64, "");
struct s_140dc0ec0_41 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[12];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc0ec0_41) == 68, "");

extern uint32_t g_146b199f0;
extern uint8_t g_148759f90[];
extern uint32_t g_148759fa0;
extern uint8_t g_148759fa8[];
extern uint32_t g_148759fb8;
extern uint64_t g_148759fc0;
extern uint64_t g_148759fc8;

void sub_140dc0ec0(void);
int8_t sub_140dc12c0(uint32_t a1);
int32_t sub_140dc1300(void);

#ifdef __cplusplus
}
#endif
