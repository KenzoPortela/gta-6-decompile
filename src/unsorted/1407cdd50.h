#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407cdd60_32 s_1400016d0_33
#define s_1407cdd60_33 s_1400b3230_40

struct s_1407ce5e0_32 {
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            uint8_t f0x8_8;
            uint8_t _pad_0x9[3];
            uint64_t f0xc_64;
            uint8_t f0x14_8;
            uint8_t _pad_0x15[3];
            uint64_t f0x18_64;
            uint8_t f0x20_8;
            uint8_t _pad_0x21[3];
            uint64_t f0x24_64;
            uint8_t f0x2c_8;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ce5e0_32) == 45, "");

extern uint32_t g_1476d4b10;
extern uint8_t g_1488cd880[];
extern uint8_t g_1488cd890[];
extern uint32_t g_1488cd8a0;
extern uint8_t g_1488cd8c8;
extern uint32_t g_1488cd8cc;
extern uint32_t g_1488cd8d0;
extern uint8_t g_14895e238;
extern uint8_t g_1498e6820[];
extern v256_t g_1498e69a0;
extern uint32_t g_1498e69c0;
extern uint8_t g_1498e69d0[];
extern uint8_t g_1498e69e0[];
extern uint32_t g_1498e69e4;
extern uint32_t g_1498e69e8;
extern uint8_t g_1498e69f0[];
extern uint8_t g_1498e69f4[];
extern uint8_t g_1498e69fc[];
extern uint8_t g_1498e6a40[];
extern uint32_t g_1498e6a44;
extern uint32_t g_1498e6a48;
extern uint32_t g_1498e6a50;
extern uint32_t g_1498e6a54;
extern uint8_t g_1498e6aa0[];
extern uint32_t g_1498e6aa4;
extern uint32_t g_1498e6aa8;
extern uint32_t g_1498e6ab0;
extern uint32_t g_1498e6ab4;
extern uint8_t g_1498e6b00[];
extern uint32_t g_1498e6b04;
extern uint32_t g_1498e6b08;
extern uint32_t g_1498e6b10;
extern uint32_t g_1498e6b14;
extern v256_t g_1498e6b50;
extern uint32_t g_1498e6b70;
extern uint8_t g_14a02cf40[];
extern uint8_t g_14a02cf60[];
extern uint8_t g_14aaec155;
extern v256_t g_14ab490a8;
extern uint8_t g_14ab490c8[];
extern uint8_t g_14ab490cc[];
extern uint8_t g_14ab490d4[];
extern uint8_t g_14ab490dc[];
extern uint8_t g_14ab490e0[];

int8_t sub_1407cdd50(void);
void sub_1407cdd60(void);
void sub_1407ce220(uint64_t a1);
void sub_1407ce2f0(uint32_t a1);
int8_t sub_1407ce3d0(void);
int8_t sub_1407ce3f0(void);
void sub_1407ce410(void *a1, uint32_t a2);
uint128_t sub_1407ce5c0(void *a1);
uint128_t sub_1407ce5d0(void *a1);
uint64_t sub_1407ce5e0(void);

#ifdef __cplusplus
}
#endif
