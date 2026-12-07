#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1438bcb10_32 s_1400016d0_33
#define s_1438bcbc0_32 s_1400016d0_33
#define s_1438bcf60_32 s_1400016d0_33
#define s_1438bd310_32 s_1400016d0_33
#define s_1438bd520_32 s_1400016d0_33
#define s_1438bd6b0_32 s_1400016d0_33
#define s_1438bd970_33 s_1400016d0_33
#define s_1438bdac0_32 s_1400016d0_33
#define s_1438bc7d0_33 s_14000e2a0_37
#define s_1438bc840_34 s_1400f9670_36
#define s_1438bc840_35 s_14036a2e0_0
#define s_1438bc840_36 s_141d131f0_39
#define s_1438bc840_37 s_140003340_34
#define s_1438bc840_38 s_140003340_34
#define s_1438bc840_39 s_1400ff250_0
#define s_1438bd170_32 s_140001440_32
#define s_1438bd6b0_33 s_140003340_34
#define s_1438bd970_32 s_140001550_32
#define s_1438bd970_35 s_140003a10_33
#define s_1438bd970_36 s_140315c00_34
#define s_1438bdac0_33 s_1407e69b0_33

struct s_1438bc840_33 {
    uint8_t _pad_0x0[1408];
    uint64_t f0x580_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438bc840_33) == 1416, "");
struct s_1438bd170_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[184];
            uint32_t f0xd0_32;
            uint8_t _pad_0xd4[240];
            union { uint32_t f0x1c4_32; float f0x1c4_f32; };
            union { uint32_t f0x1c8_32; float f0x1c8_f32; };
            union { uint32_t f0x1cc_32; float f0x1cc_f32; };
            uint8_t _pad_0x1d0[1];
            uint8_t f0x1d1_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[456];
            uint64_t f0x1c8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438bd170_0) == 466, "");
struct s_1438bd310_33 {
    uint8_t _pad_0x0[5128];
    uint32_t f0x1408_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438bd310_33) == 5132, "");
#define s_1438bc7d0_32 class_1462e68f0
#define s_1438bc840_32 class_1462e68f0
#define s_1438bd400_32 class_1462e68f0
#define s_1438bd570_32 class_1462e68f0
#define s_1438bcbc0_33 class_1463708a0
#define s_1438bd970_34 class_1463708a0
#define s_1438bdac0_34 class_1463708a0
#define s_1438bd520_0 class_1463ca1c0
#define s_1438bd6b0_0 class_1463ca1c0
#define s_1438bc840_0 class_146518bc0
#define s_1438bcb10_0 class_146518bc0
#define s_1438bcbc0_0 class_146518bc0
#define s_1438bcf60_0 class_146518bc0
#define s_1438bd310_0 class_146518bc0
#define s_1438bd400_0 class_146518bc0
#define s_1438bd570_0 class_146518bc0
#define s_1438bd970_0 class_146518bc0
#define s_1438bdac0_0 class_146518bc0

struct class_146518bc0;

extern uint32_t g_14908fce8;
extern uint32_t g_14908fcec;
extern uint32_t g_14908fcf8;

void sub_1438bc840(struct class_146518bc0 *a1);
void sub_1438bcb10(struct class_146518bc0 *a1);
void sub_1438bcbc0(struct class_146518bc0 *a1);
void sub_1438bcf60(struct class_146518bc0 *a1);
void sub_1438bd170(struct class_146518bc0 *a1);
void sub_1438bd310(struct class_146518bc0 *a1);
void sub_1438bd400(struct class_146518bc0 *a1);
void sub_1438bd520(struct class_146518bc0 *a1);
void sub_1438bd570(struct class_146518bc0 *a1);
void sub_1438bd6b0(struct class_146518bc0 *a1);
int8_t sub_1438bd880(void *a1, void *a2, void *a3);
uint64_t sub_1438bd970(struct class_146518bc0 *a1);
float sub_1438bdac0(struct class_146518bc0 *a1);
int8_t sub_1438bddc0(void *a1, float a2, void *a3);

#ifdef __cplusplus
}
#endif
