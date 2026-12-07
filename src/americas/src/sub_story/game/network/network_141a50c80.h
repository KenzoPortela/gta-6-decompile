#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a50c80_33 s_140746d90_1
#define s_141a50c80_32 s_140007210_32
#define s_141a50c80_34 s_140037f30_1
#define s_141a50c80_35 s_140037f30_1

struct s_141a50c80_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[115];
            uint16_t f0x74_16;
            uint8_t _pad_0x76[6];
            uint16_t f0x7c_16;
            uint8_t _pad_0x7e[2];
            uint8_t f0x80_8;
            uint8_t f0x81_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[128];
            uint16_t f0x80_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a50c80_0) == 130, "");

struct s_141a50c80_0;

extern uint64_t g_146cb4868;
extern uint8_t g_146cb4870[];
extern uint8_t g_149a43778[];
extern uint8_t g_149a43780[];
extern uint64_t g_149a43a58;
extern uint8_t g_149a4c4c0;

int32_t sub_141a50c80(struct s_141a50c80_0 *a1);
int8_t sub_141a50dc0(void);
void sub_141a50de0(void *a1);
int8_t sub_141a50e30(void *a1, uint8_t a2);
void *sub_141a50e80(void);
int8_t sub_141a50ee0(void);
void *sub_141a50ef0(void);

#ifdef __cplusplus
}
#endif
