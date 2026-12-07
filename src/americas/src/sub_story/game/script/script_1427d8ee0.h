#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"

#define FD_SLOTS_class_1462f3750 FD_SLOTS_class_146209118 \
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
struct class_1462f3750_vtbl { FD_SLOTS_class_1462f3750 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462f3750_vtbl) == 200, "");
#define FD_FIELDS_class_1462f3750 FD_FIELDS_class_146209118
struct class_1462f3750 { union { struct class_1462f3750_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462f3750 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462f3750) == 408, "");

struct class_1462f6210;

extern uint32_t g_146919b18;
extern uint32_t g_146919eb0;

void *class_1462f6210__vf2(uint64_t a1, void *a2);
void *sub_1427d8f40(uint64_t a1, void *a2);
void *class_1462f3750__vf2(uint64_t a1, void *a2);
void sub_1427d8f80(void *a1);
void sub_1427d8f90(void *a1);
int8_t class_1462f3750__vf1(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
