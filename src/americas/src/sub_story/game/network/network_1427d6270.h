#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#define s_1427d6450_32 s_140003730_35
#define s_1427d65c0_32 s_140001550_32
#define s_1427d65c0_33 s_140001550_33

#define FD_SLOTS_class_1462f1a90 FD_SLOTS_class_146209118 \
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
struct class_1462f1a90_vtbl { FD_SLOTS_class_1462f1a90 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462f1a90_vtbl) == 200, "");
#define FD_SLOTS_class_1462f6a20 FD_SLOTS_class_1462f1a90
struct class_1462f6a20_vtbl { FD_SLOTS_class_1462f6a20 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462f6a20_vtbl) == 200, "");
#define FD_SLOTS_class_1462f1b60 FD_SLOTS_class_1462f6a20
struct class_1462f1b60_vtbl { FD_SLOTS_class_1462f1b60 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462f1b60_vtbl) == 200, "");
#define FD_FIELDS_class_1462f1a90 FD_FIELDS_class_146209118
struct class_1462f1a90 { union { struct class_1462f1a90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462f1a90 
#ifdef __cplusplus
struct class_1462f1a90 * ctor(); uint64_t vf10(); uint64_t vf19();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462f1a90) == 408, "");
#define FD_FIELDS_class_1462f6a20 FD_FIELDS_class_1462f1a90
struct class_1462f6a20 { union { struct class_1462f6a20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462f6a20 
#ifdef __cplusplus
__regs_t vf14(); struct class_1462f6a20 * deleting_dtor(uint32_t a2); uint64_t dtor(); uint64_t vf10(); uint64_t vf11(); uint64_t vf12(); uint64_t vf13(); uint64_t vf15(); uint64_t vf16(); uint64_t vf17(); uint64_t vf18(); uint64_t vf19(); uint64_t vf22(); uint64_t vf23(); uint64_t vf6(); uint64_t vf7(); uint64_t vf8(); uint64_t vf9();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462f6a20) == 408, "");
#define FD_FIELDS_class_1462f1b60 FD_FIELDS_class_1462f6a20
struct class_1462f1b60 { union { struct class_1462f1b60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462f1b60 
#ifdef __cplusplus
int8_t vf1(void *a2); struct class_1462f1b60 * ctor(); struct class_1462f1b60 * deleting_dtor(uint32_t a2); void * vf3(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462f1b60) == 408, "");

struct class_1462f1a90;
struct class_1462f1b60;
struct class_1462f6a20;
struct class_14659e650;

extern const uint8_t g_1462f1a90[];
extern const uint8_t g_1462f1b60[];
extern const uint8_t g_1462f6a20[];
extern uint64_t g_14691a160;
extern uint32_t g_14691a170;
extern uint64_t g_14691a1e0;
extern uint32_t g_14691a210;
extern uint8_t g_1478af910[];
extern uint32_t g_1478af914;
extern uint64_t g_1478af918;
extern uint32_t g_1478af920;

struct class_1462f1b60 *sub_1427d6270(void);
void sub_1427d62a0(uint64_t a1, struct class_1462f1b60 *a2);
uint64_t sub_1427d62b0(uint64_t a1, struct class_1462f6a20 *a2);
int8_t class_1462f1a90__vf1(uint64_t a1, void *a2);
void *class_1462f1a90__vf2(uint64_t a1, void *a2);
struct class_14659e650 *class_1462f6a20__vf24(void);
void sub_1427d65b0(void *a1);
uint64_t sub_1427d65c0(uint64_t a1, uint64_t a2);
void sub_1427d6680(void);
void *class_1462f1b60__vf2(uint64_t a1, void *a2);
void sub_1427d67d0(void *a1);
struct class_14659e650 *class_1462f1a90__vf24(void);
struct class_1462f6a20 *sub_1427d67f0(void);
void sub_1427d6830(uint64_t a1, struct class_1462f6a20 *a2);

#ifdef __cplusplus
}
#endif
