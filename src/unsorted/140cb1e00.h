#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140cb1fd0_0 s_14018e5b0_0
#define s_140cb1fd0_1 s_14099ba20_0
#define s_140cb1e00_32 s_1400cacd0_33
#define s_140cb1e00_33 s_140057c80_38
#define s_140cb1f20_32 s_14000b5b0_33
#define s_140cb1fd0_32 s_140005030_32
#define s_140cb1fd0_33 s_140001440_34

struct s_140cb1f20_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[8];
            uint32_t f0x10_32;
            uint8_t f0x14_8;
            uint8_t _pad_0x15[3];
            uint16_t f0x18_16;
            uint8_t _pad_0x1a[2];
            uint64_t f0x1c_64;
            uint8_t _pad_0x24[1];
            uint8_t f0x25_8;
            uint8_t _pad_0x26[6];
            uint32_t f0x2c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint32_t f0x20_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cb1f20_0) == 48, "");
#define s_140cb1e00_0 class_1465a9a80
#define s_140cb2080_0 class_1465a9a80
#define s_140cb2080_32 class_1465a9a80

#define s_140cb1e00_0 class_1465a9a80
struct class_1465a9a80;
struct s_140cb1f20_0;
struct s_14018e5b0_0;
#define s_140cb2080_0 class_1465a9a80
struct class_1465a9a80;

extern const uint8_t g_1465ab4a0[];
extern uint64_t g_149edde38;
extern uint16_t g_149edde40;
extern uint64_t g_149edde78;
extern uint64_t g_149edde80;
extern uint16_t g_149edde88;
extern uint64_t g_149eddec0;
extern uint64_t g_149eddec8;
extern uint16_t g_149edded0;

void sub_140cb1e00(struct s_140cb1e00_0 *a1, uint32_t a2);
int32_t sub_140cb1f20(struct s_140cb1f20_0 *a1, struct s_140cb1fd0_0 *a2);
void sub_140cb1fd0(struct s_140cb1fd0_0 *a1, uint64_t a2);
void sub_140cb2080(struct s_140cb2080_0 *a1, uint8_t a2, uint32_t a3, uint32_t a4, uint8_t a5, uint8_t a6);
void *sub_140cb22a0(uint32_t a1);

#ifdef __cplusplus
}
#endif
