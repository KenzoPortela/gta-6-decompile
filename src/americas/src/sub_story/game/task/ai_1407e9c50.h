#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_1419ca0b0.h"
#define s_1407e9c50_0 s_14005c4d0_0
#define s_1407ea3e0_0 s_14005c4d0_0
#define s_1407e9c50_32 s_14005c4d0_32
#define s_1407ea3e0_33 s_14005c4d0_32
#define s_1407ea160_0 s_14033a450_0
#define s_1407e9e50_32 s_140026960_0
#define s_1407ea160_1 s_14005d3e0_0
#define s_1407ea160_2 s_1400044d0_16
#define s_1407ea3e0_32 s_140001550_32
#define s_1407ea3e0_34 s_140003c30_33
#define s_1407ea3e0_35 s_140026960_0
#define s_1407ea3e0_37 s_140006d10_37
#define s_1407ea3e0_38 s_140001550_33
#define s_1407ea3e0_39 s_140592830_32

#define FD_SLOTS_class_1461fd2b0 FD_SLOTS_class_14658fe50
struct class_1461fd2b0_vtbl { FD_SLOTS_class_1461fd2b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461fd2b0_vtbl) == 256, "");
#define FD_FIELDS_class_1461fd2b0 FD_FIELDS_class_14658fe50
struct class_1461fd2b0 { union { struct class_1461fd2b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461fd2b0 
#ifdef __cplusplus
int32_t vf31(); int8_t vf30(uint32_t a2); struct class_1461fd2b0 * ctor(uint32_t a2, void *a3, uint32_t a4, uint32_t a5, uint32_t a6); struct class_1461fd2b0 * deleting_dtor(uint32_t a2); struct s_140094bc0_1 * vf14(struct s_140094bc0_1 *a2, uint32_t a3); uint128_t vf3(uint32_t a2, struct s_14157c990_0 *a3); uint64_t vf13(uint32_t a2); uint64_t vf7(uint32_t a2); uint64_t vf9(struct s_1401d36d0_35 *a2); void * vf2(void *a2, struct s_140026270_2 *a3); void * vf28(void *a2, uint64_t a3, uint64_t a4); void * vf6(uint32_t a2, struct s_140007210_32 *a3); void * vf8(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461fd2b0) == 352, "");
struct s_1407e9e30_0 {
    uint8_t _pad_0x0[983056];
    uint64_t f0xf0010_64;
    uint8_t _pad_0xf0018[4];
    uint32_t f0xf001c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e9e30_0) == 983072, "");
struct s_1407ea3e0_36 {
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ea3e0_36) == 168, "");

struct s_14005c4d0_0;
struct s_1407e9e30_0;
struct s_14033a450_0;
struct s_14005d3e0_0;
struct s_1400044d0_16;
struct s_14005c4d0_0;

extern uint8_t g_1491ca100[];
extern uint8_t g_1491ca110[];
extern uint8_t g_1491ca120[];
extern uint8_t g_1491ca128[];
extern uint8_t g_1491ca129[];
extern uint8_t g_1491ca12c[];
extern uint32_t g_1491cad00;
extern uint8_t g_1491cad10[];
extern v128_t g_1491cad20;
extern uint64_t g_1491cad30;
extern uint8_t g_1491cad38;
extern uint32_t g_1491cad39;
extern uint32_t g_1491cad3c;
extern uint32_t g_1491cb910;
extern uint64_t g_1491cb920;
extern uint8_t g_1491cb960;
extern uint8_t g_149247f68;
extern uint32_t g_1492496a8;
extern uint32_t g_1492496ac;

int32_t sub_1407e9c50(struct s_1407e9c50_0 *a1);
void sub_1407e9e10(void *a1);
void sub_1407e9e30(struct s_1407e9e30_0 *a1, int32_t a2);
void sub_1407e9e50(void *a1, int32_t a2, uint8_t a3);
void sub_1407e9eb0(void *a1, uint8_t a2, uint8_t a3, float a4);
void sub_1407e9f20(void);
void sub_1407ea160(struct s_1407ea160_0 *a1, struct s_1407ea160_1 *a2, struct s_1407ea160_2 *a3, float a4);
int32_t sub_1407ea3e0(struct s_1407ea3e0_0 *a1);

#ifdef __cplusplus
}
#endif
