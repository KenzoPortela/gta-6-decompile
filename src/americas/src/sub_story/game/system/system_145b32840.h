#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b32a80_0 s_1401013c0_1
#define s_145b32b00_1 s_140438bd0_0
#define s_145b32e00_32 s_140001550_32
#define s_145b32e00_33 s_140003a10_33
#define s_145b32e00_34 s_140003fc0_33
#define s_145b32ef0_32 s_140001440_34

struct s_145b32b00_32 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[1484];
    uint32_t f0x5f8_32;
    uint8_t _pad_0x5fc[1484];
    uint32_t f0xbc8_32;
    uint8_t _pad_0xbcc[1484];
    uint32_t f0x1198_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b32b00_32) == 4508, "");
struct s_145b32b00_33 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[156];
    uint64_t f0xb8_64;
    uint8_t _pad_0xc0[13];
    uint8_t f0xcd_8;
    uint8_t f0xce_8;
    uint8_t _pad_0xcf[1249];
    uint32_t f0x5b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b32b00_33) == 1460, "");
#define s_145b32840_0 class_146398560
#define s_145b32900_0 class_146398560
#define s_145b32be0_0 class_146398560
#define s_145b32e00_0 class_146398560
#define s_145b32ef0_0 class_146398560
#define s_145b33400_0 class_146398560
#define s_145b334a0_0 class_146398560

struct class_146398560;
struct s_1401013c0_1;
struct s_140438bd0_0;

extern uint32_t g_149e446bc;
extern uint32_t g_149e446c0;
extern uint32_t g_149e446cc;
extern uint32_t g_149e446e8;

void sub_145b32840(struct class_146398560 *a1);
void sub_145b32900(struct class_146398560 *a1);
int8_t sub_145b32a40(struct s_145b32a80_0 *a1, void *a2, void *a3);
int8_t sub_145b32a80(struct s_145b32a80_0 *a1, void *a2, struct s_145b32b00_1 *a3);
int32_t sub_145b32af0(uint32_t a1, struct s_145b32b00_1 *a2);
int32_t sub_145b32b00(uint32_t a1, struct s_145b32b00_1 *a2);
void sub_145b32be0(struct class_146398560 *a1);
void sub_145b32e00(struct class_146398560 *a1);
void sub_145b32ef0(struct class_146398560 *a1, void *a2);
int32_t sub_145b332b0(struct class_146398560 *a1, void *a2);
int8_t sub_145b33400(struct class_146398560 *a1, void *a2);
int8_t sub_145b334a0(struct class_146398560 *a1, void *a2);

#ifdef __cplusplus
}
#endif
