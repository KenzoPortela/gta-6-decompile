#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#define s_1440308f0_32 s_140004b40_0
#define s_144030a40_32 s_140004b40_0
#define s_144030a40_34 s_141cf4ad0_0
#define s_1440308b0_0 s_1401004e0_33
#define s_1440309f0_0 s_140005030_32
#define s_144030a40_33 s_1422f3310_33
#define s_144030a40_35 s_1400095a0_32
#define s_144030e50_0 s_14230cfd0_0

#define FD_SLOTS_class_146598330 FD_SLOTS_class_146209118 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21; \
    fn_t vf22; \
    fn_t vf23; \
    fn_t vf24;
struct class_146598330_vtbl { FD_SLOTS_class_146598330 } __attribute__((packed));
_Static_assert(sizeof(struct class_146598330_vtbl) == 200, "");
#define FD_SLOTS_class_146598400 FD_SLOTS_class_146209118 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21; \
    fn_t vf22; \
    fn_t vf23; \
    fn_t vf24;
struct class_146598400_vtbl { FD_SLOTS_class_146598400 } __attribute__((packed));
_Static_assert(sizeof(struct class_146598400_vtbl) == 200, "");
#define FD_FIELDS_class_146598330 FD_FIELDS_class_146209118
struct class_146598330 { union { struct class_146598330_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146598330 
#ifdef __cplusplus
struct class_146598330 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146598330) == 408, "");
#define FD_FIELDS_class_146598400 FD_FIELDS_class_146209118
struct class_146598400 { union { struct class_146598400_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146598400 
#ifdef __cplusplus
struct class_146598400 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146598400) == 408, "");
struct s_1440308f0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440308f0_33) == 16, "");

struct class_146598330;
struct class_146598400;
struct class_14659e650;
#define s_140864100_0 class_1462f1ef0
struct class_1462f1ef0;
#define s_144030640_0 class_14658ead0
struct class_14658ead0;
struct s_1401004e0_33;
struct s_140005030_32;
struct s_14230cfd0_0;

extern const uint8_t g_146598330[];
extern const uint8_t g_146598400[];
extern uint64_t g_146c70c78;
extern uint32_t g_146c70c88;
extern uint64_t g_146c70c98;
extern uint32_t g_146c70ca8;
extern uint32_t g_146c70cf0;

int8_t class_1465984d0__vf1(uint64_t a1, void *a2);
void *class_1465984d0__vf2(uint64_t a1, void *a2);
uint64_t sub_1440308b0(struct s_1440308b0_0 *a1);
uint64_t sub_1440308e0(struct s_144030640_0 *a1);
uint64_t sub_1440308f0(struct s_144030640_0 *a1);
void sub_1440309f0(struct s_1440309f0_0 *a1, void *a2, uint64_t a3);
void sub_144030a40(struct s_144030640_0 *a1, uint32_t a2);
uint64_t sub_144030e40(struct s_144030640_0 *a1);
uint64_t sub_144030e50(struct s_144030e50_0 *a1, uint64_t a2);
void sub_144030f70(void *a1);
struct class_14659e650 *class_146598400__vf24(void);
struct class_146598400 *sub_144030f90(void);
void sub_144030fc0(uint64_t a1, struct class_146598400 *a2);
int8_t class_146598400__vf1(uint64_t a1, void *a2);
void *class_146598400__vf2(uint64_t a1, void *a2);
uint64_t sub_144031080(struct s_140864100_0 *a1);
void sub_1440310a0(void *a1);
struct class_14659e650 *class_146598330__vf24(void);
struct class_146598330 *sub_1440310c0(void);
void sub_1440310f0(uint64_t a1, struct class_146598330 *a2);
int8_t class_146598330__vf1(uint64_t a1, void *a2);
void *class_146598330__vf2(uint64_t a1, void *a2);
void sub_1440311c0(void *a1);

#ifdef __cplusplus
}
#endif
