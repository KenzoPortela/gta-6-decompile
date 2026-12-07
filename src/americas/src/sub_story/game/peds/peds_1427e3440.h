#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/peds/peds_1427d1900.h"
#define s_1427e3480_32 s_140001550_32
#define s_1427e3480_33 s_140001550_33
#define s_1427e3480_34 s_1400095e0_35
#define s_1427e3660_32 s_142236c90_34
#define s_1427e3710_32 s_140001550_32
#define s_1427e3710_33 s_140001550_33
#define s_1427e3710_34 s_1400095e0_35
#define s_1427e38c0_32 s_141dac680_32
#define s_1427e3930_32 s_142236c90_34

#define FD_SLOTS_class_1462eecf0 \
    fn_t vf0_deleting_dtor; \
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
    fn_t vf24; \
    fn_t vf25; \
    fn_t vf26; \
    fn_t vf27; \
    fn_t vf28; \
    fn_t vf29; \
    fn_t vf30; \
    fn_t vf31;
struct class_1462eecf0_vtbl { FD_SLOTS_class_1462eecf0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462eecf0_vtbl) == 256, "");
#define FD_SLOTS_class_1462eedf0 FD_SLOTS_class_146209118 \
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
struct class_1462eedf0_vtbl { FD_SLOTS_class_1462eedf0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462eedf0_vtbl) == 200, "");
#define FD_FIELDS_class_1462eecf0 FD_FIELDS_class_1462f2660
struct class_1462eecf0 { union { struct class_1462eecf0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462eecf0 
#ifdef __cplusplus
int8_t vf1(void *a2); struct class_1462eecf0 * ctor(); uint64_t vf14(); uint64_t vf8();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462eecf0) == 408, "");
#define FD_FIELDS_class_1462eedf0 FD_FIELDS_class_146209118
struct class_1462eedf0 { union { struct class_1462eedf0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462eedf0 
#ifdef __cplusplus
struct class_1462eedf0 * ctor(); uint64_t vf10();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462eedf0) == 408, "");
#define s_1427e3930_0 class_1462f1ef0

struct class_1462eecf0;
struct class_1462eedf0;
struct class_14659e650;

extern const uint8_t g_1462eecf0[];
extern const uint8_t g_1462eedf0[];
extern const v256_t g_1462f6f5c;
extern const uint8_t g_1462f703c[];
extern uint64_t g_146918370;
extern uint32_t g_146918380;
extern uint32_t g_1469183e0;
extern uint8_t g_1478af328[];
extern uint32_t g_1478af32c;
extern uint64_t g_1478af330;
extern uint32_t g_1478af338;
extern uint8_t g_1478af340[];
extern uint32_t g_1478af344;
extern uint64_t g_1478af348;
extern uint32_t g_1478af350;

struct class_1462eedf0 *sub_1427e3440(void);
void sub_1427e3470(uint64_t a1, struct class_1462eedf0 *a2);
uint64_t sub_1427e3480(uint64_t a1, uint64_t a2);
void sub_1427e3560(void);
int8_t class_1462eedf0__vf1(uint64_t a1, void *a2);
void *class_1462eedf0__vf2(uint64_t a1, void *a2);
void sub_1427e3660(void *a1, void *a2);
void sub_1427e36b0(void *a1);
struct class_14659e650 *class_1462eecf0__vf24(void);
struct class_1462eecf0 *sub_1427e36d0(void);
void sub_1427e3700(uint64_t a1, struct class_1462eecf0 *a2);
uint64_t sub_1427e3710(uint64_t a1, uint64_t a2);
void sub_1427e37f0(void);
void *class_1462eecf0__vf2(uint64_t a1, void *a2);
__regs_t sub_1427e3930(struct class_1462eecf0 *a1);
void sub_1427e3a70(void *a1);

#ifdef __cplusplus
}
#endif
