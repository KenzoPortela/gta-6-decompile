#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412ab010_32 s_140054f30_32
#define s_1412ab030_33 s_141099590_33

struct s_1412ab030_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412ab030_32) == 16, "");
struct s_1412ab190_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412ab190_32) == 16, "");
struct s_1412ab190_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[160];
            uint32_t f0xa0_32;
            uint32_t f0xa4_32;
            uint8_t _pad_0xa8[8];
            uint16_t f0xb0_16;
            uint8_t _pad_0xb2[18];
            uint8_t f0xc4_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[177];
            uint8_t f0xb1_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412ab190_33) == 197, "");
struct s_1412ab440_32 {
    uint8_t _pad_0x0[176];
    uint16_t f0xb0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412ab440_32) == 178, "");

extern uint8_t g_149dd7d44[];
extern uint32_t g_149dd7d48;
extern uint8_t g_149dd7d4c[];
extern v128_t g_149dd7d60;
extern v128_t g_149dd7d70;
extern uint8_t g_149dd7d8c;
extern uint8_t g_149dd7d8d;
extern uint8_t g_149dd7d90[];
extern uint8_t g_149dd7db0[];
extern uint8_t g_149dd7dd0;
extern uint16_t g_149dd7dd2;
extern uint32_t g_149dd7dd4;
extern uint32_t g_149dd7de0;
extern uint8_t g_149dd7de8[];

void sub_1412aafa0(void);
void sub_1412aafd0(void);
void sub_1412ab010(void);
void sub_1412ab030(void);
int32_t sub_1412ab190(void *a1, void *a2, void *a3);
void sub_1412ab330(uint32_t a1, uint8_t a2);
void sub_1412ab380(uint32_t a1, uint8_t a2);
int32_t sub_1412ab3d0(uint32_t a1);
void sub_1412ab440(void);
void sub_1412ab470(void);

#ifdef __cplusplus
}
#endif
