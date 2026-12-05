#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140cd7760_0 s_1400016d0_33
#define s_140cd7b30_0 s_1400016d0_33
#define s_140cd76b0_32 s_140057960_0
#define s_140cd76f0_32 s_140057970_32
#define s_140cd7760_1 s_140001550_33
#define s_140cd7950_32 s_140057970_32
#define s_140cd79c0_32 s_14007cb10_32
#define s_140cd7a20_32 s_1400019e0_34
#define s_140cd7b30_32 s_1400778c0_32
#define s_140cd7b30_33 s_14018d860_34
#define s_140cd7b30_34 s_140022ae0_37
#define s_140cd7b30_36 s_140040120_33
#define s_140cd7b30_37 s_14003d350_38
#define s_140cd7b30_38 s_1400019e0_34
#define s_140cd7b30_39 s_140975d90_35
#define s_140cd8240_32 s_140057970_32

struct s_140cd76b0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd76b0_0) == 16, "");
struct s_140cd7760_32 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[79];
    union { uint32_t f0x50_32; float f0x50_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd7760_32) == 84, "");
struct s_140cd7760_34 {
    uint8_t _pad_0x0[880];
    uint16_t f0x370_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd7760_34) == 882, "");
struct s_140cd79c0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[32];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd79c0_0) == 52, "");
#define s_140cd7760_33 class_1463e5de0
#define s_140cd7b30_35 class_146545940
#define s_140cd8130_0 class_146545940

struct s_140cd76b0_0;
struct s_1400016d0_33;
struct s_140001550_33;
struct s_140cd79c0_0;
struct s_1400016d0_33;
#define s_140cd8130_0 class_146545940
struct class_146545940;

extern uint8_t g_148759a80[];
extern uint64_t g_149e2d970;
extern uint16_t g_149e2d978;
extern uint64_t g_149e2d988;
extern uint16_t g_149e2d990;
extern uint64_t g_149e2d9a0;
extern uint16_t g_149e2d9a8;
extern v128_t g_149e48c40;
extern v128_t g_149e48c50;
extern v128_t g_149e48c60;
extern uint32_t g_149e48c70;
extern uint64_t g_149e48c78;
extern uint32_t g_149e48c80;
extern uint8_t g_149e48c84;
extern uint8_t g_149e494b1;

void sub_140cd7670(void *a1, uint32_t a2);
uint64_t sub_140cd76a0(uint32_t a1);
void sub_140cd76b0(struct s_140cd76b0_0 *a1);
uint64_t sub_140cd76f0(uint32_t a1);
void sub_140cd7760(struct s_140cd7760_0 *a1, struct s_140cd7760_1 *a2);
uint64_t sub_140cd7940(uint32_t a1);
uint64_t sub_140cd7950(uint32_t a1);
void sub_140cd79c0(struct s_140cd79c0_0 *a1);
int32_t sub_140cd7a20(void *a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint32_t a6);
void sub_140cd7b30(struct s_140cd7b30_0 *a1, void *a2);
uint64_t sub_140cd8100(uint32_t a1);
int32_t sub_140cd8110(uint32_t a1, void *a2, uint32_t a3);
float sub_140cd8130(struct s_140cd8130_0 *a1, uint32_t a2);
void sub_140cd81a0(uint32_t a1, uint64_t a2, void *a3, void *a4);
uint64_t sub_140cd8240(uint32_t a1);

#ifdef __cplusplus
}
#endif
