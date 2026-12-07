#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406770d0_0 s_140676ef0_0
#define s_140677390_0 s_140676ef0_0
#define s_140677430_0 s_140676fc0_0
#define s_140677150_32 s_1406770d0_32
#define s_140677200_2 s_140040120_33
#define s_140677430_1 s_14006e3c0_1
#define s_14535cee0_3 s_140001440_32

struct s_140676ef0_0 {
    uint8_t _pad_0x0[60];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[5696];
    uint8_t f0x1680_8;
    uint8_t f0x1681_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140676ef0_0) == 5762, "");
struct s_140676fc0_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t _pad_0xd[67];
    uint8_t f0x50_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140676fc0_0) == 81, "");
struct s_140676fd0_0 {
    uint8_t _pad_0x0[4628];
    uint32_t f0x1214_32;
    uint64_t f0x1218_64;
    uint8_t _pad_0x1220[4];
    uint32_t f0x1224_32;
    uint64_t f0x1228_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140676fd0_0) == 4656, "");
struct s_1406770d0_32 {
    uint8_t _pad_0x0[4612];
    uint32_t f0x1204_32;
    uint64_t f0x1208_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406770d0_32) == 4624, "");
struct s_140677200_32 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140677200_32) == 48, "");
#define s_140677200_0 class_146476740

struct class_146476740;
struct s_140676ef0_0;
struct s_140676fc0_0;
struct s_140676fd0_0;
struct s_140676ef0_0;
struct s_140040120_33;
struct s_140676ef0_0;
struct s_140676fc0_0;
struct s_14006e3c0_1;
struct s_140001440_32;

extern uint64_t g_147614300;

void sub_140676ea0(struct s_140676ef0_0 *a1, struct s_140677430_1 *a2);
void sub_140676eb0(struct s_140676ef0_0 *a1, struct s_140677430_1 *a2);
void sub_140676ec0(struct s_140676ef0_0 *a1, struct s_140677430_1 *a2);
uint64_t sub_140676ed0(struct s_140676ef0_0 *a1, struct s_140677430_1 *a2);
uint64_t sub_140676ef0(struct s_140676ef0_0 *a1, uint32_t a2, uint32_t a3, struct s_140677430_1 *a4);
int32_t sub_140676fb0(uint64_t a1, uint32_t a2);
void sub_140676fc0(struct s_140676fc0_0 *a1);
int32_t sub_140676fd0(struct s_140676fd0_0 *a1, void *a2);
void *sub_140677070(void *a1);
void sub_1406770d0(struct s_1406770d0_0 *a1, uint64_t a2);
uint64_t sub_140677150(void *a1);
void *sub_1406771b0(uint32_t a1, uint64_t a2, uint8_t a3);
uint64_t sub_1406771d0(void *a1, uint16_t a2);
float sub_140677200(struct class_146476740 *a1, uint64_t a2, struct s_140677200_2 *a3, uint64_t a4);
int8_t sub_1406772d0(int32_t a1, int32_t a2, int32_t a3);
void sub_140677300(struct s_140677390_0 *a1, uint64_t a2, uint64_t a3);
void sub_140677320(struct s_140677390_0 *a1, uint64_t a2, uint64_t a3);
void sub_140677340(struct s_140677390_0 *a1, uint64_t a2, uint64_t a3);
void sub_140677360(struct s_140677390_0 *a1, uint64_t a2, uint64_t a3);
uint64_t sub_140677390(struct s_140677390_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4, uint64_t a5);
__regs_t sub_140677430(struct s_140677430_0 *a1, struct s_140677430_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
