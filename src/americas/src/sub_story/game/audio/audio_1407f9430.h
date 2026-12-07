#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#define s_1407f9430_32 s_1400016d0_33
#define s_1407fab50_1 s_1400016d0_33
#define s_1407fafe0_3 s_1402c9ef0_1
#define s_1407f96a0_1 s_1400535c0_34
#define s_1407f96a0_34 s_1402d95b0_34
#define s_1407f96a0_35 s_14001a900_38
#define s_1407f9c00_2 s_1400044d0_16
#define s_1407f9c00_32 s_1400682f0_33
#define s_1407f9c00_34 s_1400535c0_34
#define s_1407f9de0_32 s_14000bb80_33
#define s_1407fa0b0_2 s_140014c20_0
#define s_1407fa980_32 s_1400682f0_33
#define s_1407fa980_33 s_14025f410_34
#define s_1407fa980_34 s_140036ff0_33
#define s_1407fa980_35 s_140004850_16
#define s_1407fab50_32 s_140007210_32
#define s_1407fab50_33 s_140007210_32
#define s_1402d2be0_0 s_1400016d0_33
#define s_141213170_1 s_140fdecc0_1

#define FD_SLOTS_class_1466af180 FD_SLOTS_class_1466c1a00
struct class_1466af180_vtbl { FD_SLOTS_class_1466af180 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466af180_vtbl) == 1128, "");
#define FD_FIELDS_class_1466af180 FD_FIELDS_class_1466c1a00
struct class_1466af180 { union { struct class_1466af180_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466af180 
#ifdef __cplusplus
int32_t vf27(int32_t a2, uint64_t a3, uint128_t a4); struct class_1466af180 * ctor(struct s_140fdecc0_1 *a2, void *a3, void *a4); struct class_1466af180 * vf4(); uint64_t vf95();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466af180) == 2936, "");
struct s_1407f96a0_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f96a0_32) == 32, "");
struct s_1407f96a0_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f96a0_33) == 32, "");
struct s_1407f9c00_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f9c00_0) == 32, "");
struct s_1407f9c00_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f9c00_33) == 32, "");
struct s_1407fa980_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407fa980_1) == 160, "");
struct s_1407fafe0_0 {
    uint8_t _pad_0x0[680];
    union { uint32_t f0x2a8_32; float f0x2a8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407fafe0_0) == 684, "");
#define s_1407f94e0_32 class_14632f570
#define s_1407f94e0_0 class_1463ca1c0
#define s_1407f9e10_0 class_1463ca1c0
#define s_1407f9e10_32 class_146628a10
#define s_1407f9620_0 class_1466af180
#define s_1407f96a0_0 class_1466af180
#define s_1407fa0b0_1 class_1466af180
#define s_1407fab50_0 class_1466af180

struct class_1466aa920;
struct class_1466af180;
struct s_1400016d0_33;
struct s_1400535c0_34;
struct s_1407f9c00_0;
struct s_1400044d0_16;
struct s_140014c20_0;
struct s_1407fa980_1;
struct s_1400016d0_33;
struct s_1407fafe0_0;
struct s_1402c9ef0_1;
struct s_140fdecc0_1;

extern const uint8_t g_14615ee80[];
extern const uint8_t g_146183570[];
extern const uint8_t g_1466aa920[];
extern uint32_t g_14a01e80c;
extern uint64_t g_14a01e810;
extern uint8_t g_14a955053;
extern uint8_t g_14a9550d3;

void sub_1407f94e0(struct class_1466af180 *a1, struct s_1407f96a0_1 *a2);
uint64_t sub_1407f95b0(void *a1);
void sub_1407f95d0(struct class_1466af180 *a1, struct s_1407f96a0_1 *a2);
void sub_1407f9620(struct class_1466af180 *a1, struct s_1407f96a0_1 *a2);
int8_t sub_1407f96a0(struct class_1466af180 *a1, struct s_1407f96a0_1 *a2);
uint64_t sub_1407f9b50(void *a1, void *a2, void *a3);
void *sub_1407f9b80(void *a1, void *a2, void *a3);
uint64_t sub_1407f9c00(struct s_1407f9c00_0 *a1, void *a2, struct s_1407f9c00_2 *a3, uint64_t a4);
uint64_t sub_1407f9de0(uint32_t a1);
void sub_1407f9e10(struct class_1466af180 *a1, uint8_t a2);
void sub_1407fa0b0(void *a1, struct class_1466af180 *a2, struct s_1407fa0b0_2 *a3, uint8_t a4);
int8_t sub_1407fa980(uint32_t a1, struct s_1407fa980_1 *a2);
void sub_1407fab50(struct class_1466af180 *a1, struct s_1407fab50_1 *a2, uint64_t a3, uint128_t a4);
void sub_1407fafe0(struct s_1407fafe0_0 *a1, struct s_1402d2be0_0 *a2, uint64_t a3, struct s_1407fafe0_3 *a4);

#ifdef __cplusplus
}
#endif
