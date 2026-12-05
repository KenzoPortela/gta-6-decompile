#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411cbac0_32 s_1400016d0_33
#define s_1411cbea0_32 s_1400016d0_33
#define s_1411cc220_32 s_1400016d0_33
#define s_1411cc2c0_32 s_1400016d0_33
#define s_1411cbe80_0 s_14026bba0_0
#define s_1411cbea0_33 s_14046f480_0
#define s_1411cc2c0_33 s_14046f480_0
#define s_1411cbac0_1 s_1404ddf30_1
#define s_1411cbea0_2 s_1404ddf30_32
#define s_1411cb9a0_32 s_140001440_32
#define s_1411cbe90_0 s_1400aee10_35
#define s_1411cbea0_1 s_14000e2a0_40
#define s_1411cbea0_34 s_140003340_34
#define s_1411cbea0_35 s_140003340_34
#define s_1411cc2c0_34 s_140003340_34
#define s_1411cc2c0_35 s_140003340_34

struct s_1411cb9a0_33 {
    uint8_t _pad_0x0[4984];
    union { uint32_t f0x1378_32; float f0x1378_f32; };
    uint8_t _pad_0x137c[12];
    union { uint32_t f0x1388_32; float f0x1388_f32; };
    uint8_t _pad_0x138c[44];
    union { uint32_t f0x13b8_32; float f0x13b8_f32; };
    uint8_t _pad_0x13bc[64];
    uint8_t f0x13fc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411cb9a0_33) == 5117, "");
#define s_1411cba30_0 class_1463c5db0
#define s_1411cbea0_0 class_1463c6ea0
#define s_1411cc220_0 class_1463c6ea0
#define s_1411cc260_0 class_1463c6ea0
#define s_1411cc290_0 class_1463c6ea0
#define s_1411cc2c0_0 class_1463c6ea0

struct class_1463c2af0;
struct class_1463c5db0;
struct s_140067360_1;
struct s_1404ddf30_1;
struct s_14026bba0_0;
struct s_1400aee10_35;
struct s_14000e2a0_40;
struct s_1404ddf30_32;

void sub_1411cba30(struct class_1463c5db0 *a1);
int8_t sub_1411cbe80(struct s_1411cbe80_0 *a1);
int8_t sub_1411cbe90(struct s_1411cbe90_0 *a1);
void sub_1411cbea0(struct class_1463c5db0 *a1, struct s_1411cbea0_1 *a2, struct s_1411cbea0_2 *a3);
int32_t sub_1411cc220(struct class_1463c2af0 *a1, void *a2);
void sub_1411cc260(struct class_1463c2af0 *a1, float a2, float a3);
int8_t sub_1411cc290(struct class_1463c2af0 *a1, void *a2, uint8_t a3);
void sub_1411cc2c0(struct class_1463c5db0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
