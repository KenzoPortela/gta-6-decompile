#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a6e480_32 s_1405dbdf0_32
#define s_140a6e480_33 s_140001440_32
#define s_140a6e590_0 s_140a6e480_33
#define s_140a6e480_34 s_140255de0_32
#define s_140a6e590_32 s_1401004e0_37

struct s_140a6e480_0 {
    uint8_t _pad_0x0[3984];
    uint64_t f0xf90_64;
    uint8_t _pad_0xf98[8];
    uint32_t f0xfa0_32;
    uint8_t _pad_0xfa4[4];
    uint64_t f0xfa8_64;
    uint8_t _pad_0xfb0[78];
    uint8_t f0xffe_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a6e480_0) == 4095, "");

struct s_140a6e480_0;
struct s_140001440_32;

extern uint8_t g_1476d4a40[];
extern uint32_t g_14aaf2fa8;
extern uint32_t g_14aaf3044;

int32_t sub_140a6e480(struct s_140a6e480_0 *a1);
int32_t sub_140a6e540(void);
int8_t sub_140a6e550(void);
int8_t sub_140a6e590(struct s_140a6e590_0 *a1);

#ifdef __cplusplus
}
#endif
