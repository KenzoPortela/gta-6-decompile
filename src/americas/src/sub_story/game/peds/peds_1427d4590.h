#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"

#define FD_SLOTS_class_1462f2160 FD_SLOTS_class_146209118 \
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
struct class_1462f2160_vtbl { FD_SLOTS_class_1462f2160 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462f2160_vtbl) == 200, "");
#define FD_FIELDS_class_1462f2160 FD_FIELDS_class_146209118
struct class_1462f2160 { union { struct class_1462f2160_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462f2160 
#ifdef __cplusplus
struct class_1462f2160 * ctor(); struct class_1462f2160 * deleting_dtor(uint32_t a2); uint64_t vf10(uint64_t a2, uint32_t a3); void dtor(); void vf19();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462f2160) == 408, "");

struct class_1462f2160;
struct class_14659e650;

extern const uint8_t g_1462f2160[];
extern uint64_t g_14691a800;
extern uint32_t g_14691a810;

struct class_1462f2160 *sub_1427d4590(void);
void sub_1427d45c0(uint64_t a1, struct class_1462f2160 *a2);
int8_t class_1462f2160__vf1(uint64_t a1, void *a2);
void *class_1462f2160__vf2(uint64_t a1, void *a2);
struct class_14659e650 *class_1462f2160__vf24(void);
void sub_1427d46f0(void *a1);

#ifdef __cplusplus
}
#endif
