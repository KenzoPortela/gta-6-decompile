#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408ad200_0 s_1404a2380_0
#define s_1408ad2a0_1 s_1404a2380_0
#define s_1408ad090_0 s_1408ac640_0
#define s_1408adae0_0 s_1408ac640_0
#define s_1408ad090_32 s_140036ff0_33
#define s_1408ad090_33 s_1401a8010_35
#define s_1408ad2a0_32 s_1408ad200_32
#define s_1408adc50_2 s_1408ad3d0_3
#define s_1408ad3d0_32 s_140068c00_35
#define s_1408adc50_0 s_1408ad560_0
#define s_1408ae280_0 s_1408ad560_0
#define s_1408ae800_0 s_1408ad560_0
#define s_1408ae280_32 s_1408ad560_32
#define s_1408ae800_32 s_1408ad560_32
#define s_1408ad710_0 s_140005a50_0
#define s_1408adfc0_32 s_140050480_35

struct s_1408ad200_32 {
    uint8_t _pad_0x0[1044];
    uint32_t f0x414_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ad200_32) == 1048, "");
struct s_1408ad3d0_3 {
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[60];
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    uint8_t f0x50_8;
    uint8_t f0x51_8;
    uint8_t _pad_0x52[6];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ad3d0_3) == 96, "");
struct s_1408ad560_0 {
    uint8_t _pad_0x0[640];
    uint32_t f0x280_32;
    uint8_t _pad_0x284[652];
    uint32_t f0x510_32;
    uint8_t _pad_0x514[172];
    uint64_t f0x5c0_64;
    uint8_t _pad_0x5c8[41];
    uint8_t f0x5f1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ad560_0) == 1522, "");
struct s_1408ad560_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[104];
    union { uint32_t f0x88_32; float f0x88_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ad560_32) == 140, "");
struct s_1408adfc0_0 {
    uint8_t _pad_0x0[1464];
    uint32_t f0x5b8_32;
    uint8_t _pad_0x5bc[4];
    uint64_t f0x5c0_64;
    uint32_t f0x5c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408adfc0_0) == 1484, "");
struct s_1408adfc0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408adfc0_33) == 16, "");
struct s_1408ae800_33 {
    uint8_t _pad_0x0[640];
    uint32_t f0x280_32;
    uint8_t _pad_0x284[652];
    uint32_t f0x510_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ae800_33) == 1300, "");

struct class_1463249b0;
struct class_1465368d0;
struct s_1408ac640_0;
struct s_1404a2380_0;
struct s_1404a2380_0;
struct s_1408ad3d0_3;
struct s_1408ad560_0;
struct s_140005a50_0;
struct s_1408ac640_0;
struct s_1408ad560_0;
struct s_1408ad3d0_3;
struct s_1408adfc0_0;
struct s_1408ad560_0;
struct s_1408ad560_0;

extern uint32_t g_147c73e18;
extern v128_t g_14a01f160;
extern v128_t g_14a01f170;
extern v128_t g_14a01f180;
extern v128_t g_14a01f190;
extern v128_t g_14a01f1a0;
extern v128_t g_14a01f1b0;
extern v128_t g_14a01f1c0;
extern v128_t g_14a01f1d0;
extern uint8_t g_14a4a9284[];
extern uint8_t g_14a4a9288[];

void sub_1408ad090(struct s_1408ad090_0 *a1, void *a2, uint32_t a3);
int8_t sub_1408ad200(struct s_1408ad200_0 *a1);
void sub_1408ad2a0(void *a1, struct s_1408ad2a0_1 *a2);
int8_t sub_1408ad3d0(struct s_1408ad560_0 *a1, uint64_t a2, void *a3, struct s_1408ad3d0_3 *a4, uint64_t a5);
int8_t sub_1408ad560(struct s_1408ad560_0 *a1, void *a2);
void sub_1408ad6b0(void *a1, uint64_t a2, uint64_t a3, uint64_t a4);
int8_t sub_1408ad710(struct s_1408ad710_0 *a1, float a2);
float sub_1408adac0(void);
void sub_1408adae0(struct s_1408adae0_0 *a1, uint32_t a2);
int8_t sub_1408adc50(struct s_1408adc50_0 *a1, void *a2, struct s_1408adc50_2 *a3);
void sub_1408adfc0(struct s_1408adfc0_0 *a1, void *a2, void *a3, uint64_t a4, uint32_t a5, uint32_t a6, uint32_t a7);
int8_t sub_1408ae1d0(void *a1, uint32_t a2);
void sub_1408ae280(struct s_1408ae280_0 *a1, void *a2, void *a3, void *a4);
float class_146384ba0__vf4(void);
float sub_1408ae800(struct s_1408ae800_0 *a1, void *a2, float a3, float a4, uint64_t a5, uint64_t a6, uint64_t a7);

#ifdef __cplusplus
}
#endif
